/*
 * XREFs of KeRegisterObjectNotification
 * Callers:
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExpWorkerFactoryInitialization
 *     ExpWorkerFactoryManagerThread
 *     NtAssociateWaitCompletionPacket
 *     NtCreateWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     EtwTraceEnqueueWork
 *     KeIsThreadRunning
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRemoveSystemWorkPriorityKick
 *     KiWaitSatisfyOther
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 */

char __fastcall KeRegisterObjectNotification(_KTIMER *a1, _KQUEUE *a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // si
  __int64 v7; // r14
  struct _LIST_ENTRY *v8; // rcx
  _DWORD *SchedulerAssist; // r8
  __int64 v11; // r9
  LIST_ENTRY *p_WaitListHead; // r15
  __int64 v13; // r9
  unsigned __int8 v14; // cl
  struct _KPRCB *CurrentPrcb; // r14
  __int64 CurrentThread; // r13
  LONG SignalState; // edx
  struct _LIST_ENTRY *Blink; // rcx
  _DWORD *v19; // r8
  char IsThreadRunning; // al
  unsigned __int8 v21; // cl
  struct _KPRCB *v22; // r9
  _DWORD *v23; // r8
  int v24; // eax
  bool v25; // zf
  int v26; // [rsp+60h] [rbp+8h] BYREF

  *(_WORD *)(a3 + 16) = 1026;
  *(_QWORD *)(a3 + 24) = a2;
  *(_QWORD *)(a3 + 32) = a1;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  LODWORD(v7) = 4;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v11) = 4;
    }
    else
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  v26 = 0;
  while ( _interlockedbittestandset(&a1->Header.Lock, 7u) )
  {
    do
    {
      KeYieldProcessorEx(&v26);
    }
    while ( (a1->Header.LockNV & 0x80u) != 0 );
  }
  if ( a1->Header.SignalState > 0 )
  {
    KiWaitSatisfyOther((__int64)a1);
    *(_BYTE *)(a3 + 17) = 5;
    p_WaitListHead = &a2->Header.WaitListHead;
    *(_QWORD *)a3 = v13;
    v14 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu )
    {
      v19 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v14 != 2 )
      {
        v7 = (-1LL << (v14 + 1)) & 4;
      }
      v19[5] |= v7;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentThread = (__int64)CurrentPrcb->CurrentThread;
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
    {
      IsThreadRunning = KeIsThreadRunning(CurrentPrcb->CurrentThread);
      EtwTraceEnqueueWork(CurrentThread, a3, IsThreadRunning);
    }
    KiAcquireKobjectLockSafe(&a2->Header.Lock);
    if ( p_WaitListHead->Flink == p_WaitListHead
      || a2->CurrentCount >= a2->MaximumCount
      || *(_KQUEUE **)(CurrentThread + 232) == a2 && *(_BYTE *)(CurrentThread + 643) == 15
      || !KiWakeQueueWaiter(CurrentPrcb, a2, a3) )
    {
      SignalState = a2->Header.SignalState;
      a2->Header.SignalState = SignalState + 1;
      Blink = a2->EntryListHead.Blink;
      if ( Blink->Flink != &a2->EntryListHead )
      {
LABEL_29:
        __fastfail(3u);
      }
      *(_QWORD *)a3 = &a2->EntryListHead;
      *(_QWORD *)(a3 + 8) = Blink;
      Blink->Flink = (struct _LIST_ENTRY *)a3;
      a2->EntryListHead.Blink = (struct _LIST_ENTRY *)a3;
      if ( !SignalState && p_WaitListHead->Flink != p_WaitListHead )
      {
        KiWakeOtherQueueWaiters((__int64)CurrentPrcb, (__int64)a2);
      }
    }
    else
    {
      *(_QWORD *)a3 = 0LL;
    }
    _InterlockedAnd(&a2->Header.Lock, 0xFFFFFF7F);
    _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
    KiExitDispatcher(KeGetCurrentPrcb(), 0, (_PROCESSOR_NUMBER)1, 0, CurrentIrql);
    return 1;
  }
  v8 = a1->Header.WaitListHead.Blink;
  if ( v8->Flink != &a1->Header.WaitListHead )
  {
    goto LABEL_29;
  }
  *(_QWORD *)a3 = &a1->Header.WaitListHead;
  *(_QWORD *)(a3 + 8) = v8;
  v8->Flink = (struct _LIST_ENTRY *)a3;
  a1->Header.WaitListHead.Blink = (struct _LIST_ENTRY *)a3;
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  if ( (_DWORD)KiIrqlFlags )
  {
    v21 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
    {
      v22 = KeGetCurrentPrcb();
      v23 = v22->SchedulerAssist;
      v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v25 = (v24 & v23[5]) == 0;
      v23[5] &= v24;
      if ( v25 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v22);
      }
    }
  }
  __writecr8(CurrentIrql);
  return 0;
}
