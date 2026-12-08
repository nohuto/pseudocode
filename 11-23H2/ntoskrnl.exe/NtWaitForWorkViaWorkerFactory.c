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
  int v10; // r14d
  unsigned __int64 *v11; // r8
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v13; // rdx
  PVOID v14; // rbx
  _DWORD *v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // r14
  struct _KTHREAD *v19; // r14
  PVOID v20; // r15
  unsigned __int64 *v21; // r8
  unsigned __int8 v22; // dl
  _QWORD *v23; // rdx
  _DWORD *v24; // r12
  struct _KTHREAD *v25; // r15
  unsigned int v26; // ecx
  _QWORD *v27; // rbx
  struct _KTHREAD **v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdi
  PVOID *v31; // rbx
  __int64 v32; // r15
  __int64 Next; // rax
  unsigned __int64 v34; // rbx
  signed __int64 v35; // rdi
  bool v36; // cc
  signed __int64 v37; // rdi
  _DWORD *v39; // r11
  __int64 v40; // r9
  _DWORD *SchedulerAssist; // r11
  __int64 v42; // r9
  struct _KPRCB *v43; // rcx
  ULONG_PTR SystemPriority; // rcx
  unsigned __int8 v45; // al
  unsigned __int8 v46; // al
  unsigned int v47; // edx
  char Priority; // dl
  char v49; // cl
  KIRQL v50; // r14
  int v51; // ecx
  _DWORD *v52; // r9
  __int64 v53; // rdx
  unsigned __int8 v54; // cl
  void *v55; // rcx
  struct _KPRCB *v56; // rcx
  signed __int32 *v57; // r8
  struct _KPRCB *v58; // rbx
  bool v59; // zf
  __int64 v60; // r10
  _DWORD *v61; // r9
  __int64 v62; // rdx
  signed __int32 v63; // eax
  signed __int32 v64; // ett
  unsigned __int8 Lock; // cl
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v67; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v69; // r9
  int v70; // eax
  unsigned __int8 v71; // cl
  struct _KPRCB *v72; // r10
  _DWORD *v73; // r9
  int v74; // eax
  unsigned __int8 v75; // cl
  struct _KPRCB *v76; // r10
  _DWORD *v77; // r9
  int v78; // eax
  unsigned __int8 v79; // cl
  struct _KPRCB *v80; // r10
  _DWORD *v81; // r9
  int v82; // eax
  unsigned __int8 v83; // cl
  struct _KPRCB *v84; // r10
  _DWORD *v85; // r9
  int v86; // eax
  BOOLEAN v87; // al
  signed __int64 v88; // rcx
  __int64 v89; // rax
  signed __int32 v90[8]; // [rsp+0h] [rbp-1C8h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-1A8h]
  KIRQL v92; // [rsp+40h] [rbp-188h]
  KPROCESSOR_MODE v93; // [rsp+41h] [rbp-187h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-180h] BYREF
  ULONG NumEntriesRemoved; // [rsp+60h] [rbp-168h] BYREF
  PVOID v96; // [rsp+68h] [rbp-160h] BYREF
  _DWORD *v97; // [rsp+70h] [rbp-158h]
  PFILE_IO_COMPLETION_INFORMATION v98; // [rsp+78h] [rbp-150h]
  struct _KPRCB *v99; // [rsp+80h] [rbp-148h]
  PULONG v100; // [rsp+88h] [rbp-140h]
  PLIST_ENTRY *EntryArray; // [rsp+90h] [rbp-138h]
  HANDLE v102; // [rsp+98h] [rbp-130h]
  int v103; // [rsp+A0h] [rbp-128h] BYREF
  int v104; // [rsp+A4h] [rbp-124h] BYREF
  volatile void *Address; // [rsp+A8h] [rbp-120h]
  PVOID v106; // [rsp+B0h] [rbp-118h]
  __int128 v107; // [rsp+B8h] [rbp-110h] BYREF
  HANDLE PortHandle[2]; // [rsp+C8h] [rbp-100h]
  ULONG Flags[2]; // [rsp+D8h] [rbp-F0h]
  __int64 v110; // [rsp+E0h] [rbp-E8h] BYREF
  PVOID v111; // [rsp+E8h] [rbp-E0h]
  struct _KTHREAD *CurrentThread; // [rsp+F0h] [rbp-D8h]
  _BYTE v113[128]; // [rsp+100h] [rbp-C8h] BYREF
  __int64 retaddr; // [rsp+1C8h] [rbp+0h]

  v100 = PacketsReturned;
  v5 = Count;
  Address = MiniPackets;
  v102 = WorkerFactoryHandle;
  v98 = MiniPackets;
  LODWORD(v97) = Count;
  v99 = (struct _KPRCB *)PacketsReturned;
  v107 = 0LL;
  *(_OWORD *)PortHandle = 0LL;
  *(_QWORD *)Flags = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v113, 0, sizeof(v113));
  NumEntriesRemoved = 0;
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v93 = PreviousMode;
  v92 = PreviousMode;
  EntryArray = (PLIST_ENTRY *)v113;
  if ( v5 - 1 > 0x7FFFFFE )
  {
    v10 = -1073741811;
    goto LABEL_55;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(Address, 32LL * v5, 8u);
    v9 = (__int64)v100;
    if ( (unsigned __int64)v100 >= 0x7FFFFFFF0000LL )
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
  v96 = 0LL;
  v10 = ObReferenceObjectByHandle(WorkerFactoryHandle, 2u, ExpWorkerFactoryObjectType, PreviousMode, &v96, 0LL);
  v7 = (char *)v96;
  v106 = v96;
  if ( v10 >= 0 )
  {
    if ( v5 > 0x10 )
    {
      EntryArray = (PLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v5, 'enoN');
      if ( !EntryArray )
      {
        v5 = 16;
        EntryArray = (PLIST_ENTRY *)v113;
      }
    }
    v11 = (unsigned __int64 *)*((_QWORD *)v7 + 2);
    LockHandle.LockQueue.Lock = v11;
    LockHandle.LockQueue.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v42) = 4;
      }
      else
      {
        v42 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v42;
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v11);
    }
    else
    {
      v13 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v11, (__int64)&LockHandle);
      if ( v13 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v13);
      }
    }
    v14 = v96;
    v111 = v96;
    if ( *(_BYTE *)(*((_QWORD *)v96 + 2) + 33LL) )
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v67 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v67 <= 0xFu && LockHandle.OldIrql <= 0xFu && v67 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v69 = CurrentPrcb->SchedulerAssist;
          v70 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v59 = (v70 & v69[5]) == 0;
          v69[5] &= v70;
          if ( v59 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      v10 = 128;
      goto LABEL_55;
    }
    if ( (*((_DWORD *)v96 + 102) & 0x200) != 0 )
    {
      ExpLeaveWorkerFactoryAwayMode((__int64 *)v96);
    }
    ++*(_DWORD *)(*((_QWORD *)v14 + 2) + 28LL);
    v15 = (char *)v96 + 380;
    v98 = (PFILE_IO_COMPLETION_INFORMATION)((char *)v96 + 380);
    v16 = (char *)v96 + 384;
    v97 = (char *)v96 + 384;
    while ( 1 )
    {
      if ( *v15 < *v16 || *(_BYTE *)(*((_QWORD *)v14 + 2) + 33LL) )
      {
        v10 = 258;
LABEL_37:
        --*(_DWORD *)(*((_QWORD *)v7 + 2) + 28LL);
        if ( v10 == 258 )
        {
          --*((_DWORD *)v7 + 96);
          --*((_DWORD *)v7 + 97);
          ExpRemoveCurrentThreadFromThreadHistory((__int64)v7);
          v24 = v7 + 408;
        }
        else
        {
          v24 = v7 + 408;
          if ( (*((_DWORD *)v7 + 102) & 7) != 4 )
          {
            v25 = KeGetCurrentThread();
            v26 = 0;
            v27 = (char *)v96 + 72;
            v28 = (struct _KTHREAD **)((char *)v96 + 72);
            while ( *v28 != v25 )
            {
              ++v26;
              ++v28;
              if ( v26 >= 4 )
              {
                ObfReferenceObjectWithTag(v25, 'tlfD');
                v29 = 0LL;
                while ( *v27 )
                {
                  v29 = (unsigned int)(v29 + 1);
                  ++v27;
                  if ( (unsigned int)v29 >= 4 )
                  {
                    v30 = *v24 & 7;
                    v31 = (PVOID *)&v7[8 * v30];
                    ObfDereferenceObjectWithTag(v31[9], 'tlfD');
                    v31[9] = v25;
                    *v24 = *v24 & 0xFFFFFFF8 | ((_BYTE)v30 + 1) & 3;
                    goto LABEL_46;
                  }
                }
                *(_QWORD *)&v7[8 * v29 + 72] = v25;
                break;
              }
            }
          }
        }
LABEL_46:
        v32 = *((_QWORD *)v7 + 2);
        if ( *((_DWORD *)v7 + 96) >= *((_DWORD *)v7 + 95) || *(_DWORD *)(v32 + 28) )
        {
LABEL_48:
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr);
            goto LABEL_51;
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
              goto LABEL_51;
            }
            Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
          }
          LockHandle.LockQueue.Next = 0LL;
          Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
          if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                           (volatile __int64 *)(Next + 8),
                                           (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v90, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
          }
LABEL_51:
          v34 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v83 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v83 <= 0xFu && LockHandle.OldIrql <= 0xFu && v83 >= 2u )
            {
              v84 = KeGetCurrentPrcb();
              v85 = v84->SchedulerAssist;
              v86 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v59 = (v86 & v85[5]) == 0;
              v85[5] &= v86;
              if ( v59 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v84);
              }
            }
          }
          __writecr8(v34);
        }
        else
        {
          if ( *((_DWORD *)v7 + 101) )
          {
            v51 = *v24 | 0x200;
            *v24 = v51;
            if ( !*(_DWORD *)(*(_QWORD *)(v32 + 8) + 4LL) )
            {
              if ( (v51 & 0x400) == 0 )
              {
                *v24 = v51 | 0x400;
                ObpTraceObjectReferenceIfActive((__int64)(v7 - 48), 1, 1953261124);
                ObpIncrPointerCount((volatile signed __int64 *)v7 - 6);
                KeRegisterObjectNotification(
                  *(_QWORD *)(v32 + 8),
                  (__int64)&ExpWorkerFactoryManagerQueue,
                  (__int64)(v7 + 616));
              }
              goto LABEL_48;
            }
          }
          ExpWorkerFactoryCheckCreate((__int64 *)v7, &LockHandle, 0);
        }
        if ( !v10 )
        {
          *v100 = NumEntriesRemoved;
        }
        break;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr);
        goto LABEL_26;
      }
      _m_prefetchw(&LockHandle);
      v17 = (__int64)LockHandle.LockQueue.Next;
      if ( !LockHandle.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&LockHandle) == &LockHandle )
        {
          goto LABEL_26;
        }
        v17 = KxWaitForLockChainValid((__int64 *)&LockHandle);
      }
      LockHandle.LockQueue.Next = 0LL;
      v54 = (unsigned __int8)LockHandle.LockQueue.Lock;
      if ( ((v54 ^ (unsigned __int8)_InterlockedExchange64(
                                      (volatile __int64 *)(v17 + 8),
                                      (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v90, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v17 + 8) >> 5) & 0x7F], 0LL));
      }
LABEL_26:
      v18 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v71 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v71 <= 0xFu && LockHandle.OldIrql <= 0xFu && v71 >= 2u )
        {
          v72 = KeGetCurrentPrcb();
          v73 = v72->SchedulerAssist;
          v74 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v59 = (v74 & v73[5]) == 0;
          v73[5] &= v74;
          if ( v59 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v72);
          }
        }
      }
      __writecr8(v18);
      if ( (Flags[1] & 2) != 0 )
      {
        v19 = KeGetCurrentThread();
        v20 = v19[1].WaitBlock[1].Object;
        if ( v20 )
        {
          if ( (*((_DWORD *)&v19->0 + 1) & 0x200) != 0 )
          {
            v55 = (void *)KeGetCurrentIrql();
            v102 = v55;
            __writecr8(2uLL);
            if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v55 <= 0xFu )
            {
              v61 = KeGetCurrentPrcb()->SchedulerAssist;
              if ( (_BYTE)v55 == 2 )
              {
                LODWORD(v62) = 4;
              }
              else
              {
                v62 = (-1LL << ((unsigned __int8)v55 + 1)) & 4;
              }
              v61[5] |= v62;
            }
            v99 = KeGetCurrentPrcb();
            _disable();
            KiUpdateTotalCyclesCurrentThread((__int64)v99, (__int64)v19, 0LL);
            v56 = KeGetCurrentPrcb();
            v57 = (signed __int32 *)v56->SchedulerAssist;
            if ( v57 )
            {
              _m_prefetchw(v57);
              v63 = *v57;
              do
              {
                v64 = v63;
                v63 = _InterlockedCompareExchange(v57, v63 & 0xFFDFFFFF, v63);
              }
              while ( v64 != v63 );
              if ( (v63 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v56);
              }
            }
            _enable();
            v103 = 0;
            v58 = v99;
            while ( _interlockedbittestandset64((volatile signed __int32 *)&v58->PrcbLock, 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v103);
              }
              while ( v58->PrcbLock );
            }
            _interlockedbittestandreset(&v19->Header.Lock, 0x12u);
            v19->SchedulingGroup = 0LL;
            _interlockedbittestandreset((volatile signed __int32 *)&v19->116 + 1, 9u);
            _InterlockedAnd64((volatile signed __int64 *)&v58->PrcbLock, 0LL);
            v14 = v111;
            if ( (_DWORD)KiIrqlFlags )
            {
              v75 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v75 <= 0xFu && (unsigned __int8)v102 <= 0xFu && v75 >= 2u )
              {
                v76 = KeGetCurrentPrcb();
                v77 = v76->SchedulerAssist;
                v78 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v102 + 1));
                v59 = (v78 & v77[5]) == 0;
                v77[5] &= v78;
                if ( v59 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v76);
                }
              }
            }
            __writecr8((unsigned __int8)v102);
          }
          v92 = ExAcquireSpinLockExclusive(&PspThreadWorkOnBehalfLock);
          v19[1].WaitBlock[1].Object = 0LL;
          v110 = 0LL;
          v43 = (struct _KPRCB *)KeGetCurrentIrql();
          v99 = v43;
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v43 <= 0xFu )
          {
            v52 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( (_BYTE)v43 == 2 )
            {
              LODWORD(v53) = 4;
            }
            else
            {
              v53 = (-1LL << ((unsigned __int8)v43 + 1)) & 4;
            }
            v52[5] |= v53;
          }
          v104 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&v19->ThreadLock, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v104);
            }
            while ( v19->ThreadLock );
          }
          SystemPriority = v19->SystemPriority;
          v19->SystemPriority = 0;
          v45 = v19->PriorityFloorCounts[SystemPriority];
          if ( !v45 )
          {
            KeBugCheckEx(0x157u, (ULONG_PTR)v19, SystemPriority, 2uLL, 0LL);
          }
          v46 = v45 - 1;
          v19->PriorityFloorCounts[SystemPriority] = v46;
          if ( !v46 )
          {
            v47 = v19->PriorityFloorSummary ^ (1 << SystemPriority);
            v19->PriorityFloorSummary = v47;
            if ( v47 < 1 << SystemPriority )
            {
              Priority = v19->Priority;
              if ( Priority <= 31 )
              {
                v49 = (v19->PriorityDecrement & 0xF)
                    + v19->BasePriority
                    + ((unsigned __int8)v19->PriorityDecrement >> 4);
                if ( v49 < Priority )
                {
                  KiSetPriorityThread((__int64)v19, (unsigned __int64)&v110, v49);
                }
              }
            }
          }
          v19->ThreadLock = 0LL;
          KiProcessDeferredReadyList((__int64)KeGetCurrentPrcb(), &v110, (unsigned __int8)v99);
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, retaddr);
          }
          else
          {
            PspThreadWorkOnBehalfLock = 0;
          }
          if ( (_DWORD)KiIrqlFlags && (v79 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v79 <= 0xFu )
          {
            v50 = v92;
            if ( v92 <= 0xFu && v79 >= 2u )
            {
              v80 = KeGetCurrentPrcb();
              v81 = v80->SchedulerAssist;
              v82 = ~(unsigned __int16)(-1LL << (v92 + 1));
              v59 = (v82 & v81[5]) == 0;
              v81[5] &= v82;
              if ( v59 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v80);
              }
            }
          }
          else
          {
            v50 = v92;
          }
          __writecr8(v50);
          EtwTraceThreadWorkOnBehalfUpdate((__int64)v20, 0LL);
          ObDereferenceObjectDeferDeleteWithTag(v20, 'tnoC');
        }
        PreviousMode = v93;
      }
      if ( (Flags[1] & 1) != 0 )
      {
        AlpciSendDeferredMessageBeforeWait(
          (__int64)&v107,
          PortHandle[1],
          Flags[0],
          (__m256i *)PortHandle[0],
          Object,
          PreviousMode);
      }
      v10 = IoRemoveIoCompletion(
              *(PVOID *)(*((_QWORD *)v14 + 2) + 8LL),
              (PFILE_IO_COMPLETION_INFORMATION)Address,
              EntryArray,
              v5,
              &NumEntriesRemoved,
              PreviousMode,
              0LL,
              1u);
      ExpWorkerFactoryFinishDeferredWork((__int64)&v107);
      v21 = (unsigned __int64 *)*((_QWORD *)v14 + 2);
      LockHandle.LockQueue.Lock = v21;
      LockHandle.LockQueue.Next = 0LL;
      v22 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu )
      {
        v39 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v22 == 2 )
        {
          LODWORD(v40) = 4;
        }
        else
        {
          v40 = (-1LL << (v22 + 1)) & 4;
        }
        v39[5] |= v40;
      }
      LockHandle.OldIrql = v22;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v21);
      }
      else
      {
        v23 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v21, (__int64)&LockHandle);
        if ( v23 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v23);
        }
      }
      if ( v10 != 258 )
      {
        goto LABEL_37;
      }
      v59 = !ExpWorkerFactoryWantsToCreate((__int64)v96, 1);
      v16 = v97;
      v15 = v98;
      if ( v59 )
      {
        v16 = v97;
        v15 = v98;
        if ( *v97 > *(_DWORD *)(v60 + 376) )
        {
          if ( *(struct _KTHREAD **)&CurrentThread[1].SystemCallNumber == (struct _KTHREAD *)&CurrentThread[1].SystemCallNumber )
          {
            goto LABEL_37;
          }
          v16 = v97;
        }
      }
    }
  }
LABEL_55:
  if ( EntryArray != (PLIST_ENTRY *)v113 )
  {
    ExFreePoolWithTag(EntryArray, 0);
  }
  if ( v7 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)(v7 - 48), 0, 1, 1953261124);
    }
    v35 = _InterlockedExchangeAdd64((volatile signed __int64 *)v7 - 6, 0xFFFFFFFFFFFFFFFFuLL);
    v36 = v35 <= 1;
    v37 = v35 - 1;
    if ( v36 )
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
      if ( v37 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v7, 2uLL, v37);
      }
      v87 = KeAreAllApcsDisabled();
      v88 = (signed __int64)(v7 - 48);
      if ( v87 )
      {
        ObpDeferObjectDeletion(v88);
      }
      else
      {
        v89 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v88);
        if ( v89 )
        {
          ObpHandleRevocationBlockRemoveObject(v89);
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
  return v10;
}
