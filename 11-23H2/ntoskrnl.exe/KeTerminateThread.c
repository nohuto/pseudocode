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
  ULONG_PTR v6; // rsi
  __int64 v7; // rdx
  _QWORD *v8; // rax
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
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  _KQUEUE *v26; // rbp
  unsigned __int8 v27; // cl
  struct _KPRCB *v28; // r13
  __int64 CurrentThread; // r15
  LIST_ENTRY *p_WaitListHead; // rcx
  LONG SignalState; // r8d
  _KQUEUE **Blink; // rdx
  char IsThreadRunning; // al
  _DWORD *v34; // r9
  __int64 v35; // rdx
  signed __int32 v36[8]; // [rsp+0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int v38; // [rsp+80h] [rbp+8h] BYREF
  __int64 v39; // [rsp+88h] [rbp+10h]

  v1 = (*(_DWORD *)(BugCheckParameter1 + 116) & 0x1000) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v1 )
  {
    KeBugCheckEx(0x107u, BugCheckParameter1, 0LL, 0LL, 0LL);
  }
  v3 = *(_QWORD *)(BugCheckParameter1 + 360);
  if ( v3 )
  {
    KeDisableProfiling((PETHREAD)BugCheckParameter1, *(_QWORD *)(v3 + 8));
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
  v6 = BugCheckParameter1 + 760;
  if ( *(_QWORD *)(BugCheckParameter1 + 760) == *(_QWORD *)(BugCheckParameter1 + 768) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&KiProcessListLock, &LockHandle);
    v24 = *(_QWORD *)(v4 + 848);
    v25 = *(_QWORD **)(v4 + 856);
    if ( *(_QWORD *)(v24 + 8) != v4 + 848 || *v25 != v4 + 848 )
    {
LABEL_59:
      __fastfail(3u);
    }
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
    KxReleaseQueuedSpinLock(&LockHandle);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)v4);
  v7 = *(_QWORD *)v6;
  v8 = *(_QWORD **)(BugCheckParameter1 + 768);
  if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || *v8 != v6 )
  {
    goto LABEL_59;
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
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
  for ( i = *(_QWORD *)(BugCheckParameter1 + 8); (_QWORD *)i != v12; i = v39 )
  {
    v21 = i;
    v39 = *(_QWORD *)i;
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
      v26 = *(_KQUEUE **)(v21 + 24);
      *(_QWORD *)v21 = 0LL;
      v27 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu )
      {
        v34 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v27 == 2 )
        {
          LODWORD(v35) = 4;
        }
        else
        {
          v35 = (-1LL << (v27 + 1)) & 4;
        }
        v34[5] |= v35;
      }
      v28 = KeGetCurrentPrcb();
      CurrentThread = (__int64)v28->CurrentThread;
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        IsThreadRunning = KeIsThreadRunning(v28->CurrentThread);
        EtwTraceEnqueueWork(CurrentThread, v21, IsThreadRunning);
      }
      KiAcquireKobjectLockSafe(&v26->Header.Lock);
      p_WaitListHead = &v26->Header.WaitListHead;
      if ( p_WaitListHead->Flink == p_WaitListHead
        || v26->CurrentCount >= v26->MaximumCount
        || *(_KQUEUE **)(CurrentThread + 232) == v26 && *(_BYTE *)(CurrentThread + 643) == 15 )
      {
LABEL_50:
        SignalState = v26->Header.SignalState;
        v26->Header.SignalState = SignalState + 1;
        Blink = (_KQUEUE **)v26->EntryListHead.Blink;
        if ( *Blink != (_KQUEUE *)&v26->EntryListHead )
        {
          goto LABEL_59;
        }
        *(_QWORD *)v21 = &v26->EntryListHead;
        *(_QWORD *)(v21 + 8) = Blink;
        *Blink = (_KQUEUE *)v21;
        v26->EntryListHead.Blink = (struct _LIST_ENTRY *)v21;
        if ( !SignalState && p_WaitListHead->Flink != p_WaitListHead )
        {
          KiWakeOtherQueueWaiters((__int64)v28, (__int64)v26);
        }
      }
      else
      {
        if ( !KiWakeQueueWaiter(v28, v26, v21) )
        {
          p_WaitListHead = &v26->Header.WaitListHead;
          goto LABEL_50;
        }
        *(_QWORD *)v21 = 0LL;
      }
      _InterlockedAnd(&v26->Header.Lock, 0xFFFFFF7F);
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
    KiProcessThreadWaitList(CurrentPrcb, 1, 0, 0);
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
  _InterlockedOr(v36, 0);
  if ( *(_QWORD *)(BugCheckParameter1 + 64) )
  {
    v38 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v38);
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  return KiSwapThread(BugCheckParameter1, CurrentPrcb, 0LL, v11);
}
