/*
 * XREFs of CcUnpinFileDataEx
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcGetDirtyPagesHelper
 *     CcMapData
 *     CcMapDataForOverwrite
 *     CcPinFileData
 *     CcReleaseByteRangeFromWrite
 *     CcUnpinData
 *     CcUnpinDataForThread
 *     CcUnpinRepinnedBcb
 *     CcZeroDataInCache
 * Callees:
 *     CcAdjustVacbLevelLockCount
 *     CcDeductDirtyPagesInternal
 *     CcInsertIntoCleanSharedCacheMapList
 *     EtwTraceEnqueueWork
 *     ExAcquirePushLockExclusiveEx
 *     ExAreApcsDisabledForThread
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExpAcquireFastMutexContended
 *     ExpFastResourceLegacyRelease
 *     ExpReleaseFastMutexContended
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseFastMutex
 *     ExReleasePushLockEx
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeCaptureWaitChainHeadEx
 *     KeIsThreadRunning
 *     KeSetEvent
 *     KiAbTryReclaimOrphanedEntries
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiHaltOnAddressWakeEntireList
 *     KiInsertQueueDpc
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MmGetSessionIdEx
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PerfLogExecutiveResourceRelease
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

void __fastcall CcUnpinFileDataEx(unsigned __int16 *P, char a2, int a3)
{
  ULONG_PTR v3; // r15
  __int64 v6; // rdi
  _KEVENT *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r13
  struct _KTHREAD *CurrentThread; // r14
  char *v11; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned __int64 v13; // rdx
  __int64 SchedulerAssist; // r8
  unsigned int v15; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  int SessionId; // eax
  unsigned __int8 CurrentIrql; // r14
  ULONG_PTR v21; // rsi
  unsigned int v22; // esi
  unsigned __int8 v23; // r8
  _DWORD *v24; // r11
  __int64 v25; // rdx
  _QWORD *v26; // rdx
  _QWORD *v27; // r9
  unsigned int v28; // eax
  int v29; // eax
  __int64 Next; // rax
  unsigned __int8 Lock; // cl
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  bool v37; // zf
  int v38; // eax
  __int64 v39; // rdi
  _KEVENT *v40; // rcx
  unsigned __int16 v41; // cx
  unsigned __int16 *v42; // r14
  __int16 v43; // ax
  unsigned __int8 v44; // al
  unsigned __int8 v45; // al
  struct _KTHREAD *v46; // rcx
  ULONG_PTR v47; // rdi
  unsigned __int8 v48; // r8
  _DWORD *v49; // r11
  int v50; // r10d
  _QWORD *v51; // rdx
  struct _KTHREAD *v52; // r8
  unsigned __int16 v53; // cx
  unsigned int v54; // eax
  int v55; // r13d
  __int64 v56; // rdx
  unsigned __int16 *v57; // rbx
  unsigned __int64 v58; // rcx
  __int64 v59; // rdx
  ULONG_PTR v60; // rbx
  ULONG_PTR v61; // r9
  unsigned __int64 v62; // r8
  unsigned __int16 *v63; // rdx
  unsigned int v64; // eax
  int v65; // edi
  unsigned int v66; // r12d
  int v67; // esi
  unsigned __int64 v68; // rbx
  unsigned __int8 v69; // al
  struct _KPRCB *v70; // r10
  _DWORD *v71; // r9
  int v72; // eax
  __int64 v73; // rdi
  _DWORD *v74; // rbx
  bool v75; // cc
  int v76; // ecx
  volatile signed __int32 *v77; // rax
  __int64 v78; // rax
  unsigned __int8 v79; // cl
  unsigned __int64 v80; // rbx
  unsigned __int8 v81; // cl
  struct _KPRCB *v82; // r10
  _DWORD *v83; // r9
  int v84; // eax
  int v85; // eax
  __int64 v86; // rcx
  _DWORD *v87; // r9
  __int64 v88; // rdx
  struct _KPRCB *v89; // rdi
  volatile signed __int32 *v90; // rbx
  volatile signed __int32 *i; // rax
  __int64 v92; // r13
  volatile signed __int32 *v93; // r12
  volatile signed __int32 *v94; // rcx
  __int64 v95; // rbx
  volatile signed __int32 **v96; // rax
  char v97; // al
  _KQUEUE *v98; // rdi
  LIST_ENTRY *p_WaitListHead; // r15
  unsigned __int8 v100; // cl
  _DWORD *v101; // r9
  __int64 v102; // rdx
  struct _KPRCB *v103; // r14
  __int64 v104; // rsi
  char IsThreadRunning; // al
  LONG SignalState; // r8d
  _KQUEUE **Blink; // rdx
  struct _KPRCB *v108; // rbx
  char v109; // al
  unsigned int v110; // ecx
  _PROCESSOR_NUMBER v111; // edx
  PFAST_MUTEX v112; // rdi
  unsigned __int64 OldIrql_low; // rbx
  signed __int32 v114; // eax
  unsigned __int8 v115; // cl
  struct _KPRCB *v116; // r9
  int v117; // eax
  _DWORD *v118; // r8
  ULONG_PTR v119; // rcx
  __int64 v120; // rdx
  unsigned __int16 **v121; // rcx
  __int64 v122; // rdi
  _KEVENT *v123; // rcx
  __int64 v124; // r8
  unsigned __int16 *v125; // rbx
  __int16 v126; // ax
  unsigned __int8 v127; // al
  struct _KTHREAD *v128; // rdx
  unsigned __int8 v129; // al
  struct _KTHREAD *v130; // rcx
  unsigned __int64 v131; // rbx
  signed __int32 v132; // eax
  unsigned __int8 v133; // cl
  struct _KPRCB *v134; // r9
  int v135; // eax
  _DWORD *v136; // r8
  signed __int32 v137[8]; // [rsp+0h] [rbp-89h] BYREF
  _KLOCK_QUEUE_HANDLE v138; // [rsp+30h] [rbp-59h] BYREF
  volatile signed __int32 *v139; // [rsp+48h] [rbp-41h] BYREF
  _KLOCK_QUEUE_HANDLE v140; // [rsp+50h] [rbp-39h] BYREF
  int v141; // [rsp+68h] [rbp-21h]
  int v142; // [rsp+6Ch] [rbp-1Dh]
  unsigned int v143; // [rsp+70h] [rbp-19h]
  int v144; // [rsp+74h] [rbp-15h]
  __int64 v145; // [rsp+78h] [rbp-11h] BYREF
  struct _KPRCB *v146; // [rsp+80h] [rbp-9h]
  volatile signed __int32 *v147; // [rsp+88h] [rbp-1h]
  PFAST_MUTEX FastMutex; // [rsp+90h] [rbp+7h]
  __int64 v149; // [rsp+A0h] [rbp+17h]
  unsigned __int16 *v150; // [rsp+A8h] [rbp+1Fh]
  __int64 retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v152; // [rsp+F0h] [rbp+67h]
  unsigned int v153; // [rsp+108h] [rbp+7Fh]

  v3 = a3;
  memset(&v140, 0, sizeof(v140));
  if ( *P != 765 )
  {
    v6 = *((_QWORD *)P + 1);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)P + 4) )
    {
      v7 = *(_KEVENT **)(v6 + 192);
      if ( v7 )
      {
        KeSetEvent(v7, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 552));
    }
    return;
  }
  v8 = *((_QWORD *)P + 22);
  v9 = *(_QWORD *)(v8 + 536);
  if ( (*(_DWORD *)(v8 + 152) & 0x200) == 0 || a3 == 1 )
  {
    a2 = 1;
  }
  CurrentThread = KeGetCurrentThread();
  FastMutex = (PFAST_MUTEX)(v8 + 288);
  v11 = 0LL;
  _disable();
  AbEntrySummary = CurrentThread->AbEntrySummary;
  if ( CurrentThread->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)P, CurrentThread)) != 0 )
  {
    _BitScanForward(&v15, AbEntrySummary);
    v152 = v15;
    CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v15);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw((const void *)SchedulerAssist);
      v17 = *(_DWORD *)SchedulerAssist;
      do
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v17 & 0xFFDFFFFF, v17);
      }
      while ( v18 != v17 );
      if ( (v17 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v13 = 96LL * v152;
    v11 = (char *)&CurrentThread[1].Process + v13;
    if ( (unsigned __int64)(v8 + 288 - qword_140C65AA8) >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    *((_DWORD *)v11 + 2) = SessionId;
    *(_QWORD *)v11 = (v8 + 288) & 0x7FFFFFFFFFFFFFFCLL;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( !_interlockedbittestandreset((volatile signed __int32 *)(v8 + 288), 0) )
  {
    ExpAcquireFastMutexContended((_FAST_MUTEX *)(v8 + 288), (__int64 *)v11);
  }
  if ( v11 )
  {
    v11[18] = 1;
  }
  v21 = v8 + 288;
  *(_QWORD *)(v8 + 296) = KeGetCurrentThread();
  *(_DWORD *)(v8 + 336) = CurrentIrql;
  if ( (unsigned int)v3 < 2 )
  {
    v38 = *((_DWORD *)P + 16);
    if ( !v38 )
    {
      KeBugCheckEx(0x34u, 0x460uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *((_DWORD *)P + 16) = v38 - 1;
  }
  else
  {
    if ( (_DWORD)v3 != 2 )
    {
      KeBugCheckEx(0x34u, 0x20497uLL, v3, 0LL, 0LL);
    }
    if ( *((_BYTE *)P + 2) )
    {
      v22 = *((_DWORD *)P + 1) >> 12;
      *((_BYTE *)P + 2) = 0;
      *((_QWORD *)P + 5) = 0LL;
      *((_QWORD *)P + 6) = 0LL;
      v140.LockQueue.Next = 0LL;
      v140.LockQueue.Lock = (unsigned __int64 *volatile)(v9 + 768);
      v23 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu )
      {
        v24 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v23 == 2 )
        {
          LODWORD(v25) = 4;
        }
        else
        {
          v25 = (-1LL << (v23 + 1)) & 4;
        }
        v24[5] |= v25;
      }
      v140.OldIrql = v23;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v140, (volatile __int64 *)(v9 + 768));
      }
      else
      {
        v26 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v9 + 768), (__int64)&v140);
        if ( v26 )
        {
          KxWaitForLockOwnerShip(&v140, v26);
        }
      }
      v27 = 0LL;
      if ( CcEnablePerVolumeLazyWriter )
      {
        v27 = *(_QWORD **)(v8 + 600);
      }
      CcDeductDirtyPagesInternal(v8, v22, *(_QWORD *)(v8 + 536), v27);
      v28 = *(_DWORD *)(v9 + 976);
      if ( v28 <= v22 )
      {
        v29 = 0;
      }
      else
      {
        v29 = v28 - v22;
      }
      *(_DWORD *)(v9 + 976) = v29;
      if ( !*(_DWORD *)(v8 + 112) && *(_DWORD *)(v8 + 4) )
      {
        CcInsertIntoCleanSharedCacheMapList(v8);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented(&v140, retaddr);
        goto LABEL_53;
      }
      _m_prefetchw(&v140);
      Next = (__int64)v140.LockQueue.Next;
      if ( !v140.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v140.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&v140) == &v140 )
        {
LABEL_53:
          OldIrql = v140.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v33 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && v140.OldIrql <= 0xFu && v33 >= 2u )
            {
              v34 = KeGetCurrentPrcb();
              v35 = v34->SchedulerAssist;
              v13 = -1LL << (v140.OldIrql + 1);
              v36 = ~(unsigned __int16)v13;
              v37 = (v36 & v35[5]) == 0;
              SchedulerAssist = (unsigned int)v36 & v35[5];
              v35[5] = SchedulerAssist;
              if ( v37 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v34);
              }
            }
          }
          __writecr8(OldIrql);
          v21 = v8 + 288;
          goto LABEL_63;
        }
        Next = KxWaitForLockChainValid(&v140);
      }
      v13 = Next + 8;
      v140.LockQueue.Next = 0LL;
      Lock = (unsigned __int8)v140.LockQueue.Lock;
      if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                       (volatile __int64 *)(Next + 8),
                                       (__int64)v140.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v137, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[(v13 >> 5) & 0x7F], 0LL));
      }
      goto LABEL_53;
    }
  }
LABEL_63:
  if ( *((_DWORD *)P + 16) )
  {
    if ( a2 )
    {
LABEL_264:
      v131 = *(unsigned __int8 *)(v21 + 48);
      *(_QWORD *)(v21 + 8) = 0LL;
      v132 = _InterlockedCompareExchange((volatile signed __int32 *)v21, 1, 0);
      if ( v132 )
      {
        ExpReleaseFastMutexContended((volatile signed __int32 *)v21, v132);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v133 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v133 <= 0xFu && (unsigned __int8)v131 <= 0xFu && v133 >= 2u )
        {
          v134 = KeGetCurrentPrcb();
          v135 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v131 + 1));
          v136 = v134->SchedulerAssist;
          v37 = (v135 & v136[5]) == 0;
          v136[5] &= v135;
          if ( v37 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v134);
          }
        }
      }
      __writecr8(v131);
      v119 = v21;
      goto LABEL_232;
    }
    v124 = P[49];
    v125 = P + 36;
    v126 = v124 & 0x41;
    if ( FeatureFastResource2 )
    {
      if ( v126 != 1 )
      {
        if ( (v124 & 1) != 0 )
        {
          v127 = KeGetCurrentIrql();
          v128 = KeGetCurrentThread();
          if ( v127 > 2u )
          {
            KeBugCheckEx(0x1C6u, 0LL, v127, 2uLL, 0LL);
          }
          if ( !ExAreApcsDisabledForThread(v127, v128) )
          {
            goto LABEL_284;
          }
          if ( (v124 & 1) != 0 )
          {
LABEL_255:
            ExpFastResourceLegacyRelease(v125, v13, v124);
            goto LABEL_264;
          }
        }
        goto LABEL_263;
      }
    }
    else if ( v126 != 1 )
    {
      if ( (v124 & 1) != 0 )
      {
        v129 = KeGetCurrentIrql();
        v130 = KeGetCurrentThread();
        if ( v129 > 2u )
        {
          KeBugCheckEx(0x1C6u, 0LL, v129, 2uLL, 0LL);
        }
        if ( !v129 && (v130->MiscFlags & 0x400) == 0 && !v130->WaitBlock[3].SpareLong )
        {
          goto LABEL_284;
        }
        goto LABEL_255;
      }
LABEL_263:
      ExpReleaseResourceForThreadLite((ULONG_PTR)v125, (ULONG_PTR)KeGetCurrentThread());
      goto LABEL_264;
    }
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)v125, 0LL, 0LL);
  }
  if ( *((_BYTE *)P + 2) )
  {
    if ( *((_QWORD *)P + 23) )
    {
      v39 = *(_QWORD *)(*((_QWORD *)P + 7) + 8LL);
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 7) + 16LL)) )
      {
        v40 = *(_KEVENT **)(v39 + 192);
        if ( v40 )
        {
          KeSetEvent(v40, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v39 + 552));
      }
      *((_QWORD *)P + 23) = 0LL;
      *((_QWORD *)P + 7) = 0LL;
    }
    if ( a2 )
    {
      goto LABEL_222;
    }
    v41 = P[49];
    v42 = P + 36;
    v150 = P + 36;
    v43 = v41 & 0x41;
    if ( FeatureFastResource2 )
    {
      if ( v43 != 1 )
      {
        if ( (v41 & 1) == 0 )
        {
          goto LABEL_88;
        }
        v44 = KeGetCurrentIrql();
        v13 = (unsigned __int64)KeGetCurrentThread();
        if ( v44 > 2u )
        {
          KeBugCheckEx(0x1C6u, 0LL, v44, 2uLL, 0LL);
        }
        if ( v44 || (*(_DWORD *)(v13 + 116) & 0x400) != 0 || *(_DWORD *)(v13 + 484) )
        {
          if ( (v41 & 1) != 0 )
          {
LABEL_80:
            ExpFastResourceLegacyRelease((_QWORD *)P + 9, v13, SchedulerAssist);
LABEL_222:
            v112 = FastMutex;
            OldIrql_low = LOBYTE(FastMutex->OldIrql);
            FastMutex->Owner = 0LL;
            v114 = _InterlockedCompareExchange(&v112->Count, 1, 0);
            if ( v114 )
            {
              ExpReleaseFastMutexContended(&v112->Count, v114);
            }
            if ( (_DWORD)KiIrqlFlags )
            {
              v115 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                && v115 <= 0xFu
                && (unsigned __int8)OldIrql_low <= 0xFu
                && v115 >= 2u )
              {
                v116 = KeGetCurrentPrcb();
                v117 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql_low + 1));
                v118 = v116->SchedulerAssist;
                v37 = (v117 & v118[5]) == 0;
                v118[5] &= v117;
                if ( v37 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v116);
                }
              }
            }
            __writecr8(OldIrql_low);
            v119 = (ULONG_PTR)v112;
LABEL_232:
            KeAbPostRelease(v119);
            return;
          }
LABEL_88:
          v47 = (ULONG_PTR)KeGetCurrentThread();
          v138.LockQueue.Lock = (unsigned __int64 *volatile)(P + 84);
          v138.LockQueue.Next = 0LL;
          *(_QWORD *)&v138.OldIrql = 0LL;
          v48 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu )
          {
            v49 = KeGetCurrentPrcb()->SchedulerAssist;
            v50 = v49[5];
            if ( v48 == 2 )
            {
              v49[5] = v50 | 4;
            }
            else
            {
              v49[5] = (-1 << (v48 + 1)) & 4 | v50;
            }
          }
          v138.OldIrql = v48;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)&v138, (volatile __int64 *)P + 21);
          }
          else
          {
            v51 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)P + 21, (__int64)&v138);
            if ( v51 )
            {
              KxWaitForLockOwnerShip(&v138, v51);
            }
          }
          v52 = KeGetCurrentThread();
          v53 = P[49];
          if ( ((v53 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && (v47 & 3) != 3 && (struct _KTHREAD *)v47 != v52 )
          {
            KeBugCheckEx(0x16Eu, (ULONG_PTR)(P + 36), (ULONG_PTR)v52, v47, 0LL);
          }
          if ( (v53 & 0x80u) != 0 )
          {
            ExpReleaseResourceExclusiveForThreadLite((ULONG_PTR)(P + 36), v47, (signed __int64)&v138);
            goto LABEL_222;
          }
          v54 = 0;
          v55 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
          v139 = 0LL;
          v144 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
          if ( (v47 & 3) == 0 )
          {
            v54 = *(unsigned __int8 *)(v47 + 1120);
          }
          v56 = *((_QWORD *)P + 15);
          v57 = P + 60;
          if ( v56 != v47 )
          {
            v58 = v56 != 0;
            if ( !v54
              || (v59 = *((_QWORD *)v42 + 2)) == 0
              || v54 >= *(_DWORD *)(v59 + 8)
              || (v57 = (unsigned __int16 *)(v59 + 16LL * v54), *(_QWORD *)v57 != v47) )
            {
              v60 = *((_QWORD *)v42 + 2);
              v61 = v60;
              v62 = *((unsigned int *)v42 + 16) + (unsigned __int64)*((unsigned int *)v42 + 18);
              if ( !v60
                || (v63 = (unsigned __int16 *)(v60 + 16LL * *(unsigned int *)(v60 + 8)),
                    v57 = (unsigned __int16 *)(v60 + 16),
                    v58 >= v62) )
              {
LABEL_280:
                KeBugCheckEx(0xE3u, (ULONG_PTR)v42, v47, v61, 2uLL);
              }
              while ( *(_QWORD *)v57 != v47 )
              {
                if ( !*(_QWORD *)v57 || (++v58, v58 != v62) )
                {
                  v57 += 8;
                  if ( v57 != v63 )
                  {
                    continue;
                  }
                }
                goto LABEL_280;
              }
              KeGetCurrentThread()->ResourceIndex = (__int64)((__int64)v57 - v61) >> 4;
            }
          }
          v64 = *((_DWORD *)v57 + 2) & 7 | (8 * (*((_DWORD *)v57 + 2) >> 3) - 8);
          *((_DWORD *)v57 + 2) = v64;
          v65 = v64 >> 3;
          if ( v64 >> 3 )
          {
            v66 = *((_DWORD *)v42 + 17);
            v67 = 65618;
            KxReleaseQueuedSpinLock(&v138);
            v68 = v138.OldIrql;
            if ( (_DWORD)KiIrqlFlags )
            {
              v69 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v69 <= 0xFu && v138.OldIrql <= 0xFu && v69 >= 2u )
              {
                v70 = KeGetCurrentPrcb();
                v71 = v70->SchedulerAssist;
                v72 = ~(unsigned __int16)(-1LL << (v138.OldIrql + 1));
                v37 = (v72 & v71[5]) == 0;
                v71[5] &= v72;
                if ( v37 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v70);
                }
              }
            }
            __writecr8(v68);
            goto LABEL_220;
          }
          v73 = *(_QWORD *)v57;
          if ( (v64 & 2) != 0 )
          {
            v73 &= 0xFFFFFFFFFFFFFFFCuLL;
          }
          else if ( (v73 & 3) != 0 )
          {
LABEL_138:
            *(_QWORD *)v57 = 0LL;
            v74 = v42 + 38;
            v75 = *((_DWORD *)v42 + 16) <= 1u;
            v66 = *((_DWORD *)v42 + 17);
            v143 = v66;
            v145 = 0LL;
            if ( !v75 )
            {
              goto LABEL_143;
            }
            if ( *v74 )
            {
              KeCaptureWaitChainHeadEx((_QWORD **)v42 + 5, (__int64 *)&v139, &v145);
              --*v74;
              v42[13] |= 0x80u;
              v76 = 1;
              goto LABEL_144;
            }
            v76 = *((_DWORD *)v42 + 18);
            if ( v76 )
            {
              v77 = (volatile signed __int32 *)*((_QWORD *)v42 + 4);
              *((_QWORD *)v42 + 4) = 0LL;
              v139 = v77;
              *((_DWORD *)v42 + 18) = 0;
            }
            else
            {
LABEL_143:
              v76 = 0;
            }
LABEL_144:
            v37 = v76 - 1 + *((_DWORD *)v42 + 16) == 0;
            *((_DWORD *)v42 + 16) += v76 - 1;
            if ( v37 )
            {
              v42[12] = 0;
            }
            if ( !*v74 && !*((_DWORD *)v42 + 18) )
            {
              v42[13] &= 0xF9u;
            }
            v153 = *((unsigned __int8 *)v42 + 27);
            if ( v145 )
            {
              *((_QWORD *)v42 + 6) = v145;
              *((_DWORD *)v42 + 14) = *((_DWORD *)v42 + 14) & 7 | 8;
            }
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
            {
              KiReleaseQueuedSpinLockInstrumented(&v138, retaddr);
              goto LABEL_158;
            }
            _m_prefetchw(&v138);
            v78 = (__int64)v138.LockQueue.Next;
            if ( !v138.LockQueue.Next )
            {
              if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                            (volatile signed __int64 *)v138.LockQueue.Lock,
                                            0LL,
                                            (signed __int64)&v138) == &v138 )
              {
LABEL_158:
                v80 = v138.OldIrql;
                if ( (_DWORD)KiIrqlFlags )
                {
                  v81 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v81 <= 0xFu && v138.OldIrql <= 0xFu && v81 >= 2u )
                  {
                    v82 = KeGetCurrentPrcb();
                    v83 = v82->SchedulerAssist;
                    v84 = ~(unsigned __int16)(-1LL << (v138.OldIrql + 1));
                    v37 = (v84 & v83[5]) == 0;
                    v83[5] &= v84;
                    if ( v37 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v82);
                    }
                  }
                }
                __writecr8(v80);
                v85 = 1;
                v141 = 1;
                if ( v145 )
                {
                  v85 = 3;
                }
                v142 = v85;
                if ( !v139 )
                {
LABEL_219:
                  v67 = 65602;
                  v65 = 0;
LABEL_220:
                  __incgsdword(0x8A70u);
                  if ( v55 )
                  {
                    PerfLogExecutiveResourceRelease(v67, (__int64)v42, v65, v66);
                  }
                  goto LABEL_222;
                }
                v86 = KeGetCurrentIrql();
                v149 = v86;
                __writecr8(2uLL);
                if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v86 <= 0xFu )
                {
                  v87 = KeGetCurrentPrcb()->SchedulerAssist;
                  if ( (_BYTE)v86 == 2 )
                  {
                    LODWORD(v88) = 4;
                  }
                  else
                  {
                    v88 = (-1LL << ((unsigned __int8)v86 + 1)) & 4;
                  }
                  v87[5] |= v88;
                }
                v89 = KeGetCurrentPrcb();
                v90 = v139;
                v146 = v89;
                for ( i = *(volatile signed __int32 **)v139; ; i = *(volatile signed __int32 **)v147 )
                {
                  v92 = (__int64)(v90 + 6);
                  v147 = i;
                  KiAcquireKobjectLockSafe(v90 + 6);
                  v93 = (volatile signed __int32 *)*((_QWORD *)v90 + 4);
                  *((_DWORD *)v90 + 7) = 1;
                  if ( v93 != v90 + 8 )
                  {
                    break;
                  }
LABEL_209:
                  _InterlockedAnd((volatile signed __int32 *)v92, 0xFFFFFF7F);
                  if ( v147 == v139 )
                  {
                    v108 = v146;
                    v109 = KiRemoveBoostThread((__int64)v146, v146->CurrentThread);
                    v110 = v153;
                    if ( v153 )
                    {
                      v111 = (_PROCESSOR_NUMBER)2;
                      if ( v109 > (char)v153 )
                      {
                        v110 = v109;
                      }
                    }
                    else
                    {
                      v111 = (_PROCESSOR_NUMBER)v141;
                    }
                    if ( (v142 & 2) != 0 && v111 == 1 )
                    {
                      v110 = 1;
                    }
                    KiExitDispatcher(v108, 0, v111, v110, v149);
                    v42 = v150;
                    v66 = v143;
                    v55 = v144;
                    v139 = 0LL;
                    goto LABEL_219;
                  }
                  v89 = v146;
                  v90 = v147;
                }
                while ( 1 )
                {
                  v94 = *(volatile signed __int32 **)v93;
                  v95 = (__int64)v93;
                  v93 = v94;
                  v96 = *(volatile signed __int32 ***)(v95 + 8);
                  if ( *((_QWORD *)v94 + 1) != v95 || *v96 != (volatile signed __int32 *)v95 )
                  {
                    break;
                  }
                  *v96 = v94;
                  *((_QWORD *)v94 + 1) = v96;
                  v97 = *(_BYTE *)(v95 + 16);
                  switch ( v97 )
                  {
                    case 1:
                      if ( (unsigned __int8)KiTryUnwaitThread((__int64)v89, v95, *(unsigned __int16 *)(v95 + 18), 0LL) )
                      {
                        v37 = (*(_DWORD *)(v92 + 4))-- == 1;
                        if ( v37 )
                        {
                          goto LABEL_209;
                        }
                      }
                      break;
                    case 2:
                      *(_BYTE *)(v95 + 17) = 5;
                      v98 = *(_KQUEUE **)(v95 + 24);
                      *(_QWORD *)v95 = 0LL;
                      p_WaitListHead = &v98->Header.WaitListHead;
                      v100 = KeGetCurrentIrql();
                      __writecr8(2uLL);
                      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v100 <= 0xFu )
                      {
                        v101 = KeGetCurrentPrcb()->SchedulerAssist;
                        if ( v100 == 2 )
                        {
                          LODWORD(v102) = 4;
                        }
                        else
                        {
                          v102 = (-1LL << (v100 + 1)) & 4;
                        }
                        v101[5] |= v102;
                      }
                      v103 = KeGetCurrentPrcb();
                      v104 = (__int64)v103->CurrentThread;
                      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
                      {
                        IsThreadRunning = KeIsThreadRunning(v103->CurrentThread);
                        EtwTraceEnqueueWork(v104, v95, IsThreadRunning);
                      }
                      KiAcquireKobjectLockSafe(&v98->Header.Lock);
                      if ( p_WaitListHead->Flink == p_WaitListHead
                        || v98->CurrentCount >= v98->MaximumCount
                        || *(_KQUEUE **)(v104 + 232) == v98 && *(_BYTE *)(v104 + 643) == 15
                        || !KiWakeQueueWaiter(v103, v98, v95) )
                      {
                        SignalState = v98->Header.SignalState;
                        v98->Header.SignalState = SignalState + 1;
                        Blink = (_KQUEUE **)v98->EntryListHead.Blink;
                        if ( *Blink != (_KQUEUE *)&v98->EntryListHead )
                        {
                          goto LABEL_247;
                        }
                        *(_QWORD *)v95 = &v98->EntryListHead;
                        *(_QWORD *)(v95 + 8) = Blink;
                        *Blink = (_KQUEUE *)v95;
                        v98->EntryListHead.Blink = (struct _LIST_ENTRY *)v95;
                        if ( !SignalState && p_WaitListHead->Flink != p_WaitListHead )
                        {
                          KiWakeOtherQueueWaiters((__int64)v103, (__int64)v98);
                        }
                      }
                      else
                      {
                        *(_QWORD *)v95 = 0LL;
                      }
                      _InterlockedAnd(&v98->Header.Lock, 0xFFFFFF7F);
                      v37 = (*(_DWORD *)(v92 + 4))-- == 1;
                      if ( v37 )
                      {
                        goto LABEL_209;
                      }
                      v89 = v146;
                      break;
                    case 4:
                      *(_BYTE *)(v95 + 17) = 5;
                      *(_DWORD *)(v92 + 4) = 0;
                      KiInsertQueueDpc(*(_QWORD *)(v95 + 24), v92, v95, 0LL, 0);
                      break;
                    default:
                      KiTryUnwaitThread((__int64)v89, v95, 256LL, 0LL);
                      break;
                  }
                  if ( v93 == (volatile signed __int32 *)(v92 + 8) )
                  {
                    goto LABEL_209;
                  }
                }
LABEL_247:
                __fastfail(3u);
              }
              v78 = KxWaitForLockChainValid(&v138);
            }
            v138.LockQueue.Next = 0LL;
            v79 = (unsigned __int8)v138.LockQueue.Lock;
            if ( ((v79 ^ (unsigned __int8)_InterlockedExchange64(
                                            (volatile __int64 *)(v78 + 8),
                                            (__int64)v138.LockQueue.Lock)) & 4) != 0 )
            {
              _InterlockedOr(v137, 0);
              KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v78 + 8) >> 5) & 0x7F], 0LL));
            }
            goto LABEL_158;
          }
          if ( v73 )
          {
            if ( (v64 & 1) != 0 )
            {
              PsBoostThreadIoEx(v73, 1, 0, 0LL);
              *((_DWORD *)v57 + 2) &= ~1u;
              v64 = *((_DWORD *)v57 + 2);
            }
            if ( (v64 & 4) != 0 )
            {
              PsBoostThreadIoQoS(v73, 1);
              *((_DWORD *)v57 + 2) &= ~4u;
              v64 = *((_DWORD *)v57 + 2);
            }
            if ( (v64 & 2) != 0 )
            {
              ObDereferenceObjectDeferDeleteWithTag((PVOID)v73, 'tlfD');
              *((_DWORD *)v57 + 2) &= ~2u;
            }
          }
          goto LABEL_138;
        }
LABEL_284:
        KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
      }
    }
    else if ( v43 != 1 )
    {
      if ( (v41 & 1) == 0 )
      {
        goto LABEL_88;
      }
      v45 = KeGetCurrentIrql();
      v46 = KeGetCurrentThread();
      if ( v45 > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, v45, 2uLL, 0LL);
      }
      if ( v45 || (v46->MiscFlags & 0x400) != 0 || v46->WaitBlock[3].SpareLong )
      {
        goto LABEL_80;
      }
      goto LABEL_284;
    }
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)(P + 36), 0LL, 0LL);
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 104), 0);
  v120 = *((_QWORD *)P + 2);
  v121 = (unsigned __int16 **)*((_QWORD *)P + 3);
  if ( *(unsigned __int16 **)(v120 + 8) != P + 8 || *v121 != P + 8 )
  {
    goto LABEL_247;
  }
  *v121 = (unsigned __int16 *)v120;
  *(_QWORD *)(v120 + 8) = v121;
  if ( *(__int64 *)(v8 + 32) > 0x2000000 && (*(_DWORD *)(v8 + 152) & 0x200) != 0 )
  {
    CcAdjustVacbLevelLockCount(v8, *((_QWORD *)P + 1), -1);
  }
  ExReleasePushLockEx((_QWORD *)(v8 + 104), 0LL);
  if ( *((_QWORD *)P + 23) )
  {
    v122 = *(_QWORD *)(*((_QWORD *)P + 7) + 8LL);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 7) + 16LL)) )
    {
      v123 = *(_KEVENT **)(v122 + 192);
      if ( v123 )
      {
        KeSetEvent(v123, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v122 + 552));
    }
  }
  ExReleaseFastMutex(FastMutex);
  if ( *P == 765 )
  {
    ExDeleteResourceLite((PERESOURCE)(P + 36));
  }
  ExFreePoolWithTag(P, 0);
}
