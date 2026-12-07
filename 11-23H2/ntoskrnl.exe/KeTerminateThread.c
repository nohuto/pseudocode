/*
 * XREFs of KeTerminateThread
 * Callers:
 *     PspExitThread
 * Callees:
 *     EtwTraceEnqueueWork
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItemEx
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KeDisableProfiling
 *     KeIsThreadRunning
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterQueueWithNoLocks
 *     KiInsertQueueDpc
 *     KiProcessThreadWaitList
 *     KiRemoveThreadFromSchedulingGroup
 *     KiSwapThread
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     KxReleaseQueuedSpinLock
 */

struct _KPRCB *__fastcall KeTerminateThread(ULONG_PTR BugCheckParameter1)
{
  bool v1; // zf
  __int64 v3; // rdx
  __int64 v4; // rbp
  unsigned __int8 CurrentIrql; // cl
  __int64 *v6; // rsi
  __int64 *v7; // rdx
  __int64 **v8; // rax
  unsigned __int64 v9; // rdx
  struct _KPRCB *CurrentPrcb; // r12
  __int64 v11; // r9
  _QWORD *v12; // r14
  __int64 i; // rax
  signed __int64 *v14; // r8
  signed __int64 v15; // rax
  signed __int64 v16; // rcx
  unsigned int v17; // r8d
  _DWORD *SchedulerAssist; // r9
  __int64 v20; // rdx
  __int64 v21; // rsi
  char v22; // al
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 *v27; // rcx
  __int64 v28; // rbp
  unsigned __int8 v29; // cl
  struct _KPRCB *v30; // r13
  __int64 CurrentThread; // r15
  _QWORD *v32; // rcx
  int v33; // r8d
  __int64 *v34; // rdx
  char IsThreadRunning; // al
  _DWORD *v36; // r9
  __int64 v37; // rdx
  signed __int32 v38[8]; // [rsp+0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int v40; // [rsp+80h] [rbp+8h] BYREF
  __int64 v41; // [rsp+88h] [rbp+10h]

  v1 = (*(_DWORD *)(BugCheckParameter1 + 116) & 0x1000) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v1 )
  {
    KeBugCheckEx(0x107u, BugCheckParameter1, 0LL, 0LL, 0LL);
  }
  v3 = *(_QWORD *)(BugCheckParameter1 + 360);
  if ( v3 )
  {
    KeDisableProfiling(BugCheckParameter1, *(_QWORD *)(v3 + 8));
  }
  v4 = *(_QWORD *)(BugCheckParameter1 + 544);
  *(_BYTE *)(BugCheckParameter1 + 643) = 22;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v20) = 4;
    }
    else
    {
      v20 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v20;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 64));
  v6 = (__int64 *)(BugCheckParameter1 + 760);
  if ( *(_QWORD *)(BugCheckParameter1 + 760) == *(_QWORD *)(BugCheckParameter1 + 768) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&KiProcessListLock, &LockHandle);
    v26 = *(_QWORD *)(v4 + 848);
    v27 = *(__int64 **)(v4 + 856);
    if ( *(_QWORD *)(v26 + 8) != v4 + 848 || *v27 != v4 + 848 )
    {
LABEL_59:
      __fastfail(3u);
    }
    *v27 = v26;
    *(_QWORD *)(v26 + 8) = v27;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v26, v24, v25);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)v4);
  v7 = (__int64 *)*v6;
  v8 = *(__int64 ***)(BugCheckParameter1 + 768);
  if ( *(__int64 **)(*v6 + 8) != v6 || *v8 != v6 )
  {
    goto LABEL_59;
  }
  *v8 = v7;
  v7[1] = (__int64)v8;
  _InterlockedAnd((volatile signed __int32 *)v4, 0xFFFFFF7F);
  if ( *(_QWORD *)(BugCheckParameter1 + 104) )
  {
    KiRemoveThreadFromSchedulingGroup(BugCheckParameter1);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 64));
  v9 = *(_QWORD *)(BugCheckParameter1 + 232);
  if ( v9 )
  {
    KiActivateWaiterQueueWithNoLocks(BugCheckParameter1, v9, (_QWORD *)(BugCheckParameter1 + 520));
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe((volatile signed __int32 *)BugCheckParameter1);
  v12 = (_QWORD *)(BugCheckParameter1 + 8);
  *(_DWORD *)(BugCheckParameter1 + 4) = 1;
  for ( i = *(_QWORD *)(BugCheckParameter1 + 8); (_QWORD *)i != v12; i = v41 )
  {
    v21 = i;
    v41 = *(_QWORD *)i;
    v22 = *(_BYTE *)(i + 16);
    if ( v22 == 1 )
    {
      v23 = *(unsigned __int16 *)(v21 + 18);
LABEL_32:
      KiTryUnwaitThread((__int64)CurrentPrcb, v21, v23, 0LL);
      continue;
    }
    if ( v22 == 2 )
    {
      *(_BYTE *)(v21 + 17) = 5;
      v28 = *(_QWORD *)(v21 + 24);
      *(_QWORD *)v21 = 0LL;
      v29 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu )
      {
        v36 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v29 == 2 )
        {
          LODWORD(v37) = 4;
        }
        else
        {
          v37 = (-1LL << (v29 + 1)) & 4;
        }
        v36[5] |= v37;
      }
      v30 = KeGetCurrentPrcb();
      CurrentThread = (__int64)v30->CurrentThread;
      if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
      {
        IsThreadRunning = KeIsThreadRunning((__int64)v30->CurrentThread);
        EtwTraceEnqueueWork(CurrentThread, v21, IsThreadRunning);
      }
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v28);
      v32 = (_QWORD *)(v28 + 8);
      if ( (_QWORD *)*v32 == v32
        || *(_DWORD *)(v28 + 40) >= *(_DWORD *)(v28 + 44)
        || *(_QWORD *)(CurrentThread + 232) == v28 && *(_BYTE *)(CurrentThread + 643) == 15 )
      {
LABEL_50:
        v33 = *(_DWORD *)(v28 + 4);
        *(_DWORD *)(v28 + 4) = v33 + 1;
        v34 = *(__int64 **)(v28 + 32);
        if ( *v34 != v28 + 24 )
        {
          goto LABEL_59;
        }
        *(_QWORD *)v21 = v28 + 24;
        *(_QWORD *)(v21 + 8) = v34;
        *v34 = v21;
        *(_QWORD *)(v28 + 32) = v21;
        if ( !v33 && (_QWORD *)*v32 != v32 )
        {
          KiWakeOtherQueueWaiters((__int64)v30, v28);
        }
      }
      else
      {
        if ( !KiWakeQueueWaiter((__int64)v30, v28, v21) )
        {
          v32 = (_QWORD *)(v28 + 8);
          goto LABEL_50;
        }
        *(_QWORD *)v21 = 0LL;
      }
      _InterlockedAnd((volatile signed __int32 *)v28, 0xFFFFFF7F);
      continue;
    }
    if ( v22 != 4 )
    {
      v23 = 256LL;
      goto LABEL_32;
    }
    *(_BYTE *)(v21 + 17) = 5;
    *(_DWORD *)(BugCheckParameter1 + 4) = 0;
    KiInsertQueueDpc(*(_QWORD *)(v21 + 24), BugCheckParameter1, v21, 0LL, 0);
  }
  *(_QWORD *)(BugCheckParameter1 + 16) = BugCheckParameter1 + 8;
  *v12 = v12;
  _InterlockedAnd((volatile signed __int32 *)BugCheckParameter1, 0xFFFFFF7F);
  *(_BYTE *)(BugCheckParameter1 + 388) = 4;
  if ( CurrentPrcb->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(CurrentPrcb, 1LL, 0LL, 0LL);
  }
  v14 = (signed __int64 *)(BugCheckParameter1 + 1192);
  _m_prefetchw(&PsReaperListHead);
  v15 = PsReaperListHead;
  do
  {
    *v14 = v15;
    v16 = v15;
    v15 = _InterlockedCompareExchange64(&PsReaperListHead, (signed __int64)v14, v15);
  }
  while ( v15 != v16 );
  if ( v15 )
  {
    if ( qword_140C38358 && _interlockedbittestandreset((volatile signed __int32 *)&qword_140C38358, 0) )
    {
      v17 = 0xFFFF;
      goto LABEL_20;
    }
  }
  else
  {
    v17 = -1;
LABEL_20:
    if ( !(unsigned __int8)ExQueueWorkItemEx(&PsReaperWorkItem, 2u, v17) )
    {
      _interlockedbittestandset((volatile signed __int32 *)&qword_140C38358, 0);
    }
  }
  _InterlockedOr(v38, 0);
  if ( *(_QWORD *)(BugCheckParameter1 + 64) )
  {
    v40 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v40);
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  return KiSwapThread(BugCheckParameter1, (__int64)CurrentPrcb, 0LL, v11);
}
