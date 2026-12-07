/*
 * XREFs of NtWaitForWorkViaWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AlpciSendDeferredMessageBeforeWait
 *     EtwTraceThreadWorkOnBehalfUpdate
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpRemoveCurrentThreadFromThreadHistory
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryFinishDeferredWork
 *     ExpWorkerFactoryWantsToCreate
 *     ExRaiseDatatypeMisalignment
 *     ExSystemExceptionFilter
 *     IoRemoveIoCompletion
 *     KeAreAllApcsDisabled
 *     KeBugCheckEx
 *     KeRegisterObjectNotification
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiProcessDeferredReadyList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset
 *     NtAlpcSendWaitReceivePort
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpIncrPointerCount
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObpTraceObjectReferenceIfActive
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 */

NTSTATUS NtWaitForWorkViaWorkerFactory(
        HANDLE WorkerFactoryHandle,
        PFILE_IO_COMPLETION_INFORMATION MiniPackets,
        ULONG Count,
        PULONG PacketsReturned,
        PVOID DeferredWork)
{
  ULONG v5; // r12d
  char *v7; // rsi
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // r14d
  unsigned __int64 *v12; // r8
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v14; // rdx
  PVOID v15; // rbx
  _DWORD *v16; // rcx
  _DWORD *v17; // rax
  unsigned __int64 *v18; // r8
  __int64 v19; // rax
  unsigned __int64 v20; // r14
  struct _KTHREAD *v21; // r14
  PVOID v22; // r15
  unsigned __int8 v23; // dl
  _QWORD *v24; // rdx
  _DWORD *v25; // r12
  struct _KTHREAD *v26; // r15
  unsigned int v27; // ecx
  _QWORD *v28; // rbx
  struct _KTHREAD **v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdi
  PVOID *v32; // rbx
  __int64 v33; // r15
  __int64 Next; // rax
  unsigned __int64 v35; // rbx
  signed __int64 v36; // rdi
  bool v37; // cc
  signed __int64 v38; // rdi
  _DWORD *v40; // r11
  _DWORD *SchedulerAssist; // r11
  struct _KPRCB *v42; // rcx
  ULONG_PTR SystemPriority; // rcx
  unsigned __int8 v44; // al
  unsigned __int8 v45; // al
  unsigned int v46; // edx
  char Priority; // dl
  char v48; // cl
  KIRQL v49; // r14
  int v50; // ecx
  _DWORD *v51; // r9
  __int64 v52; // rdx
  unsigned __int8 v53; // cl
  void *v54; // rcx
  struct _KPRCB *v55; // rcx
  signed __int32 *v56; // r8
  struct _KPRCB *v57; // rbx
  bool v58; // zf
  __int64 v59; // r10
  _DWORD *v60; // r9
  __int64 v61; // rdx
  signed __int32 v62; // eax
  signed __int32 v63; // ett
  unsigned __int8 Lock; // cl
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v66; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v68; // r9
  int v69; // eax
  unsigned __int8 v70; // cl
  struct _KPRCB *v71; // r10
  _DWORD *v72; // r9
  int v73; // eax
  unsigned __int8 v74; // cl
  struct _KPRCB *v75; // r10
  _DWORD *v76; // r9
  int v77; // eax
  unsigned __int8 v78; // cl
  struct _KPRCB *v79; // r10
  _DWORD *v80; // r9
  int v81; // eax
  unsigned __int8 v82; // cl
  struct _KPRCB *v83; // r10
  _DWORD *v84; // r9
  int v85; // eax
  BOOLEAN v86; // al
  signed __int64 v87; // rcx
  __int64 v88; // rax
  signed __int32 v89[8]; // [rsp+0h] [rbp-1C8h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-1A8h]
  KIRQL v91; // [rsp+40h] [rbp-188h]
  KPROCESSOR_MODE v92; // [rsp+41h] [rbp-187h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-180h] BYREF
  ULONG NumEntriesRemoved; // [rsp+60h] [rbp-168h] BYREF
  PVOID v95; // [rsp+68h] [rbp-160h] BYREF
  _DWORD *v96; // [rsp+70h] [rbp-158h]
  PFILE_IO_COMPLETION_INFORMATION v97; // [rsp+78h] [rbp-150h]
  struct _KPRCB *v98; // [rsp+80h] [rbp-148h]
  PULONG v99; // [rsp+88h] [rbp-140h]
  PLIST_ENTRY *EntryArray; // [rsp+90h] [rbp-138h]
  HANDLE v101; // [rsp+98h] [rbp-130h]
  int v102; // [rsp+A0h] [rbp-128h] BYREF
  int v103; // [rsp+A4h] [rbp-124h] BYREF
  volatile void *Address; // [rsp+A8h] [rbp-120h]
  PVOID v105; // [rsp+B0h] [rbp-118h]
  __int128 v106; // [rsp+B8h] [rbp-110h] BYREF
  HANDLE PortHandle[2]; // [rsp+C8h] [rbp-100h]
  ULONG Flags[2]; // [rsp+D8h] [rbp-F0h]
  __int64 v109; // [rsp+E0h] [rbp-E8h] BYREF
  PVOID v110; // [rsp+E8h] [rbp-E0h]
  struct _KTHREAD *CurrentThread; // [rsp+F0h] [rbp-D8h]
  _BYTE v112[128]; // [rsp+100h] [rbp-C8h] BYREF
  __int64 retaddr; // [rsp+1C8h] [rbp+0h]

  v99 = PacketsReturned;
  v5 = Count;
  Address = MiniPackets;
  v101 = WorkerFactoryHandle;
  v97 = MiniPackets;
  LODWORD(v96) = Count;
  v98 = (struct _KPRCB *)PacketsReturned;
  v106 = 0LL;
  *(_OWORD *)PortHandle = 0LL;
  *(_QWORD *)Flags = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v112, 0, sizeof(v112));
  NumEntriesRemoved = 0;
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v92 = PreviousMode;
  v91 = PreviousMode;
  EntryArray = (PLIST_ENTRY *)v112;
  if ( v5 - 1 > 0x7FFFFFE )
  {
    v11 = -1073741811;
    goto LABEL_56;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(Address, 32LL * v5, 8u);
    v9 = (__int64)v99;
    if ( (unsigned __int64)v99 >= 0x7FFFFFFF0000LL )
    {
      v9 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v9 = *(_DWORD *)v9;
    if ( ((unsigned __int8)DeferredWork & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)DeferredWork + 24 > 0x7FFFFFFF0000LL || (char *)DeferredWork + 24 < DeferredWork )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    *(_OWORD *)PortHandle = *(_OWORD *)DeferredWork;
    *(_QWORD *)Flags = *((_QWORD *)DeferredWork + 2);
  }
  else
  {
    *(_OWORD *)PortHandle = *(_OWORD *)DeferredWork;
    *(_QWORD *)Flags = *((_QWORD *)DeferredWork + 2);
  }
  v95 = 0LL;
  v11 = ObReferenceObjectByHandle(WorkerFactoryHandle, 2u, ExpWorkerFactoryObjectType, PreviousMode, &v95, 0LL);
  v7 = (char *)v95;
  v105 = v95;
  if ( v11 >= 0 )
  {
    if ( v5 > 0x10 )
    {
      EntryArray = (PLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v5, 'enoN');
      if ( !EntryArray )
      {
        v5 = 16;
        EntryArray = (PLIST_ENTRY *)v112;
      }
    }
    v12 = (unsigned __int64 *)*((_QWORD *)v7 + 2);
    LockHandle.LockQueue.Lock = v12;
    LockHandle.LockQueue.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        v10 = 4LL;
      }
      else
      {
        v10 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v10;
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v12);
    }
    else
    {
      v14 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v12, (__int64)&LockHandle);
      if ( v14 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v14);
      }
    }
    v15 = v95;
    v110 = v95;
    if ( *(_BYTE *)(*((_QWORD *)v95 + 2) + 33LL) )
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v14, (__int64)v12, v10);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v66 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v66 <= 0xFu && LockHandle.OldIrql <= 0xFu && v66 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v68 = CurrentPrcb->SchedulerAssist;
          v69 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v58 = (v69 & v68[5]) == 0;
          v68[5] &= v69;
          if ( v58 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      v11 = 128;
      goto LABEL_56;
    }
    if ( (*((_DWORD *)v95 + 102) & 0x200) != 0 )
    {
      ExpLeaveWorkerFactoryAwayMode((__int64 *)v95);
    }
    ++*(_DWORD *)(*((_QWORD *)v15 + 2) + 28LL);
    v16 = (char *)v95 + 380;
    v97 = (PFILE_IO_COMPLETION_INFORMATION)((char *)v95 + 380);
    v17 = (char *)v95 + 384;
    v96 = (char *)v95 + 384;
LABEL_21:
    v18 = (unsigned __int64 *)0x140000000LL;
    while ( 1 )
    {
      if ( *v16 < *v17 || *(_BYTE *)(*((_QWORD *)v15 + 2) + 33LL) )
      {
        v11 = 258;
LABEL_38:
        --*(_DWORD *)(*((_QWORD *)v7 + 2) + 28LL);
        if ( v11 == 258 )
        {
          --*((_DWORD *)v7 + 96);
          --*((_DWORD *)v7 + 97);
          ExpRemoveCurrentThreadFromThreadHistory((__int64)v7);
          v25 = v7 + 408;
        }
        else
        {
          v25 = v7 + 408;
          if ( (*((_DWORD *)v7 + 102) & 7) != 4 )
          {
            v26 = KeGetCurrentThread();
            v27 = 0;
            v28 = (char *)v95 + 72;
            v29 = (struct _KTHREAD **)((char *)v95 + 72);
            while ( *v29 != v26 )
            {
              ++v27;
              ++v29;
              if ( v27 >= 4 )
              {
                ObfReferenceObjectWithTag(v26, 'tlfD');
                v30 = 0LL;
                while ( *v28 )
                {
                  v30 = (unsigned int)(v30 + 1);
                  ++v28;
                  if ( (unsigned int)v30 >= 4 )
                  {
                    v31 = *v25 & 7;
                    v32 = (PVOID *)&v7[8 * v31];
                    ObfDereferenceObjectWithTag(v32[9], 'tlfD');
                    v32[9] = v26;
                    *v25 = *v25 & 0xFFFFFFF8 | ((_BYTE)v31 + 1) & 3;
                    goto LABEL_47;
                  }
                }
                *(_QWORD *)&v7[8 * v30 + 72] = v26;
                break;
              }
            }
          }
        }
LABEL_47:
        v33 = *((_QWORD *)v7 + 2);
        if ( *((_DWORD *)v7 + 96) >= *((_DWORD *)v7 + 95) || *(_DWORD *)(v33 + 28) )
        {
LABEL_49:
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr, (__int64)v18, v10);
            goto LABEL_52;
          }
          _m_prefetchw(&LockHandle);
          Next = (__int64)LockHandle.LockQueue.Next;
          if ( !LockHandle.LockQueue.Next )
          {
            if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                          0LL,
                                          (signed __int64)&LockHandle) == &LockHandle )
            {
              goto LABEL_52;
            }
            Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
          }
          LockHandle.LockQueue.Next = 0LL;
          Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
          if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                           (volatile __int64 *)(Next + 8),
                                           (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v89, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
          }
LABEL_52:
          v35 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v82 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v82 <= 0xFu && LockHandle.OldIrql <= 0xFu && v82 >= 2u )
            {
              v83 = KeGetCurrentPrcb();
              v84 = v83->SchedulerAssist;
              v85 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v58 = (v85 & v84[5]) == 0;
              v84[5] &= v85;
              if ( v58 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v83);
              }
            }
          }
          __writecr8(v35);
        }
        else
        {
          if ( *((_DWORD *)v7 + 101) )
          {
            v50 = *v25 | 0x200;
            *v25 = v50;
            if ( !*(_DWORD *)(*(_QWORD *)(v33 + 8) + 4LL) )
            {
              if ( (v50 & 0x400) == 0 )
              {
                *v25 = v50 | 0x400;
                ObpTraceObjectReferenceIfActive((__int64)(v7 - 48), 1, 1953261124);
                ObpIncrPointerCount((volatile signed __int64 *)v7 - 6);
                KeRegisterObjectNotification(
                  *(_QWORD *)(v33 + 8),
                  (__int64)&ExpWorkerFactoryManagerQueue,
                  (__int64)(v7 + 616));
              }
              goto LABEL_49;
            }
          }
          ExpWorkerFactoryCheckCreate((__int64 *)v7, (__int128 *)&LockHandle, 0LL, v10);
        }
        if ( !v11 )
        {
          *v99 = NumEntriesRemoved;
        }
        break;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr, 0x140000000LL, v10);
      }
      else
      {
        _m_prefetchw(&LockHandle);
        v19 = (__int64)LockHandle.LockQueue.Next;
        if ( LockHandle.LockQueue.Next )
        {
          goto LABEL_101;
        }
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&LockHandle) != &LockHandle )
        {
          v19 = KxWaitForLockChainValid((__int64 *)&LockHandle);
LABEL_101:
          LockHandle.LockQueue.Next = 0LL;
          v53 = (unsigned __int8)LockHandle.LockQueue.Lock;
          if ( ((v53 ^ (unsigned __int8)_InterlockedExchange64(
                                          (volatile __int64 *)(v19 + 8),
                                          (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v89, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v19 + 8) >> 5) & 0x7F], 0LL));
          }
        }
      }
      v20 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v70 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v70 <= 0xFu && LockHandle.OldIrql <= 0xFu && v70 >= 2u )
        {
          v71 = KeGetCurrentPrcb();
          v72 = v71->SchedulerAssist;
          v73 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v58 = (v73 & v72[5]) == 0;
          v72[5] &= v73;
          if ( v58 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v71);
          }
        }
      }
      __writecr8(v20);
      if ( (Flags[1] & 2) != 0 )
      {
        v21 = KeGetCurrentThread();
        v22 = v21[1].WaitBlock[1].Object;
        if ( v22 )
        {
          if ( (*((_DWORD *)&v21->0 + 1) & 0x200) != 0 )
          {
            v54 = (void *)KeGetCurrentIrql();
            v101 = v54;
            __writecr8(2uLL);
            if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v54 <= 0xFu )
            {
              v60 = KeGetCurrentPrcb()->SchedulerAssist;
              if ( (_BYTE)v54 == 2 )
              {
                LODWORD(v61) = 4;
              }
              else
              {
                v61 = (-1LL << ((unsigned __int8)v54 + 1)) & 4;
              }
              v60[5] |= v61;
            }
            v98 = KeGetCurrentPrcb();
            _disable();
            KiUpdateTotalCyclesCurrentThread((__int64)v98, (__int64)v21, 0LL);
            v55 = KeGetCurrentPrcb();
            v56 = (signed __int32 *)v55->SchedulerAssist;
            if ( v56 )
            {
              _m_prefetchw(v56);
              v62 = *v56;
              do
              {
                v63 = v62;
                v62 = _InterlockedCompareExchange(v56, v62 & 0xFFDFFFFF, v62);
              }
              while ( v63 != v62 );
              if ( (v62 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v55);
              }
            }
            _enable();
            v102 = 0;
            v57 = v98;
            while ( _interlockedbittestandset64((volatile signed __int32 *)&v57->PrcbLock, 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v102);
              }
              while ( v57->PrcbLock );
            }
            _interlockedbittestandreset(&v21->Header.Lock, 0x12u);
            v21->SchedulingGroup = 0LL;
            _interlockedbittestandreset((volatile signed __int32 *)&v21->116 + 1, 9u);
            _InterlockedAnd64((volatile signed __int64 *)&v57->PrcbLock, 0LL);
            v15 = v110;
            if ( (_DWORD)KiIrqlFlags )
            {
              v74 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v74 <= 0xFu && (unsigned __int8)v101 <= 0xFu && v74 >= 2u )
              {
                v75 = KeGetCurrentPrcb();
                v76 = v75->SchedulerAssist;
                v77 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v101 + 1));
                v58 = (v77 & v76[5]) == 0;
                v76[5] &= v77;
                if ( v58 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v75);
                }
              }
            }
            __writecr8((unsigned __int8)v101);
          }
          v91 = ExAcquireSpinLockExclusive(&PspThreadWorkOnBehalfLock);
          v21[1].WaitBlock[1].Object = 0LL;
          v109 = 0LL;
          v42 = (struct _KPRCB *)KeGetCurrentIrql();
          v98 = v42;
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v42 <= 0xFu )
          {
            v51 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( (_BYTE)v42 == 2 )
            {
              LODWORD(v52) = 4;
            }
            else
            {
              v52 = (-1LL << ((unsigned __int8)v42 + 1)) & 4;
            }
            v51[5] |= v52;
          }
          v103 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&v21->ThreadLock, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v103);
            }
            while ( v21->ThreadLock );
          }
          SystemPriority = v21->SystemPriority;
          v21->SystemPriority = 0;
          v44 = v21->PriorityFloorCounts[SystemPriority];
          if ( !v44 )
          {
            KeBugCheckEx(0x157u, (ULONG_PTR)v21, SystemPriority, 2uLL, 0LL);
          }
          v45 = v44 - 1;
          v21->PriorityFloorCounts[SystemPriority] = v45;
          if ( !v45 )
          {
            v46 = v21->PriorityFloorSummary ^ (1 << SystemPriority);
            v21->PriorityFloorSummary = v46;
            if ( v46 < 1 << SystemPriority )
            {
              Priority = v21->Priority;
              if ( Priority <= 31 )
              {
                v48 = (v21->PriorityDecrement & 0xF)
                    + v21->BasePriority
                    + ((unsigned __int8)v21->PriorityDecrement >> 4);
                if ( v48 < Priority )
                {
                  KiSetPriorityThread((__int64)v21, (unsigned __int64)&v109, v48);
                }
              }
            }
          }
          v21->ThreadLock = 0LL;
          KiProcessDeferredReadyList((__int64)KeGetCurrentPrcb(), &v109, (unsigned __int8)v98);
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, retaddr);
          }
          else
          {
            PspThreadWorkOnBehalfLock = 0;
          }
          if ( (_DWORD)KiIrqlFlags && (v78 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v78 <= 0xFu )
          {
            v49 = v91;
            if ( v91 <= 0xFu && v78 >= 2u )
            {
              v79 = KeGetCurrentPrcb();
              v80 = v79->SchedulerAssist;
              v81 = ~(unsigned __int16)(-1LL << (v91 + 1));
              v58 = (v81 & v80[5]) == 0;
              v80[5] &= v81;
              if ( v58 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v79);
              }
            }
          }
          else
          {
            v49 = v91;
          }
          __writecr8(v49);
          EtwTraceThreadWorkOnBehalfUpdate((__int64)v22, 0LL);
          ObDereferenceObjectDeferDeleteWithTag(v22, 'tnoC');
        }
        PreviousMode = v92;
      }
      if ( (Flags[1] & 1) != 0 )
      {
        AlpciSendDeferredMessageBeforeWait(
          (__int64)&v106,
          PortHandle[1],
          Flags[0],
          (__m256i *)PortHandle[0],
          Object,
          PreviousMode);
      }
      v11 = IoRemoveIoCompletion(
              *(PVOID *)(*((_QWORD *)v15 + 2) + 8LL),
              (PFILE_IO_COMPLETION_INFORMATION)Address,
              EntryArray,
              v5,
              &NumEntriesRemoved,
              PreviousMode,
              0LL,
              1u);
      ExpWorkerFactoryFinishDeferredWork((__int64)&v106);
      v18 = (unsigned __int64 *)*((_QWORD *)v15 + 2);
      LockHandle.LockQueue.Lock = v18;
      LockHandle.LockQueue.Next = 0LL;
      v23 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu )
      {
        v40 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v23 == 2 )
        {
          v10 = 4LL;
        }
        else
        {
          v10 = (-1LL << (v23 + 1)) & 4;
        }
        v40[5] |= v10;
      }
      LockHandle.OldIrql = v23;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v18);
      }
      else
      {
        v24 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v18, (__int64)&LockHandle);
        if ( v24 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v24);
        }
      }
      if ( v11 != 258 )
      {
        goto LABEL_38;
      }
      v58 = !ExpWorkerFactoryWantsToCreate((__int64)v95, 1);
      v17 = v96;
      v16 = v97;
      v18 = (unsigned __int64 *)0x140000000LL;
      if ( v58 )
      {
        v17 = v96;
        v16 = v97;
        v18 = (unsigned __int64 *)0x140000000LL;
        if ( *v96 > *(_DWORD *)(v59 + 376) )
        {
          if ( *(struct _KTHREAD **)&CurrentThread[1].SystemCallNumber == (struct _KTHREAD *)&CurrentThread[1].SystemCallNumber )
          {
            goto LABEL_38;
          }
          v17 = v96;
          goto LABEL_21;
        }
      }
    }
  }
LABEL_56:
  if ( EntryArray != (PLIST_ENTRY *)v112 )
  {
    ExFreePoolWithTag(EntryArray, 0);
  }
  if ( v7 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)(v7 - 48), 0, 1, 1953261124);
    }
    v36 = _InterlockedExchangeAdd64((volatile signed __int64 *)v7 - 6, 0xFFFFFFFFFFFFFFFFuLL);
    v37 = v36 <= 1;
    v38 = v36 - 1;
    if ( v37 )
    {
      if ( *((_QWORD *)v7 - 5) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*(v7 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v7 - 48) >> 8)],
          (ULONG_PTR)v7,
          1uLL,
          *((_QWORD *)v7 - 5));
      }
      if ( v38 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v7, 2uLL, v38);
      }
      v86 = KeAreAllApcsDisabled();
      v87 = (signed __int64)(v7 - 48);
      if ( v86 )
      {
        ObpDeferObjectDeletion(v87);
      }
      else
      {
        v88 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v87);
        if ( v88 )
        {
          ObpHandleRevocationBlockRemoveObject(v88);
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject((__int64)(v7 - 48));
        }
        ObpRemoveObjectRoutine((__int64)(v7 - 48), 0);
      }
    }
  }
  if ( (Flags[1] & 1) != 0 )
  {
    NtAlpcSendWaitReceivePort(PortHandle[1], Flags[0], (PPORT_MESSAGE)PortHandle[0], 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return v11;
}
