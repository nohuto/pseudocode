/*
 * XREFs of KeInsertQueue
 * Callers:
 *     EtwpQueueReply
 *     FsRtlpPostStackOverflow
 *     IopPassiveInterruptDpc
 * Callees:
 *     EtwTraceEnqueueWork
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 */

LONG __stdcall KeInsertQueue(PRKQUEUE Queue, PLIST_ENTRY Entry)
{
  LIST_ENTRY *p_WaitListHead; // r14
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 CurrentThread; // rbp
  LONG SignalState; // r12d
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rax
  LONG v12; // edx
  struct _LIST_ENTRY *Blink; // rcx
  char IsThreadRunning; // al

  p_WaitListHead = &Queue->Header.WaitListHead;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v11) = 4;
    if ( CurrentIrql != 2 )
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)Entry, IsThreadRunning);
  }
  KiAcquireKobjectLockSafe(&Queue->Header.Lock);
  SignalState = Queue->Header.SignalState;
  if ( p_WaitListHead->Flink == p_WaitListHead
    || Queue->CurrentCount >= Queue->MaximumCount
    || *(PRKQUEUE *)(CurrentThread + 232) == Queue && *(_BYTE *)(CurrentThread + 643) == 15
    || !KiWakeQueueWaiter((__int64)CurrentPrcb, (__int64)Queue, (__int64)Entry) )
  {
    v12 = Queue->Header.SignalState;
    Queue->Header.SignalState = v12 + 1;
    Blink = Queue->EntryListHead.Blink;
    if ( Blink->Flink != &Queue->EntryListHead )
    {
      __fastfail(3u);
    }
    Entry->Flink = &Queue->EntryListHead;
    Entry->Blink = Blink;
    Blink->Flink = Entry;
    Queue->EntryListHead.Blink = Entry;
    if ( !v12 && p_WaitListHead->Flink != p_WaitListHead )
    {
      KiWakeOtherQueueWaiters((__int64)CurrentPrcb, (__int64)Queue);
    }
  }
  else
  {
    Entry->Flink = 0LL;
  }
  _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher((__int64)CurrentPrcb, 0, (_PROCESSOR_NUMBER)1, 0, CurrentIrql);
  return SignalState;
}
