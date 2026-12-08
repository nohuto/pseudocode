/*
 * XREFs of KeRundownQueueEx
 * Callers:
 *     EtwpDeleteRegistrationObject
 *     IopDeleteIoCompletionInternal
 *     KeRundownQueue
 * Callees:
 *     KeRundownQueueCommon
 *     KiAcquireKobjectLockSafe
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiExitDispatcher
 */

__int64 __fastcall KeRundownQueueEx(PRKQUEUE a1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  LIST_ENTRY *p_EntryListHead; // rax
  _KQUEUE *Flink; // rdi
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rax
  struct _LIST_ENTRY *Blink; // rcx
  int v11; // [rsp+20h] [rbp-18h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v9) = 4;
    if ( CurrentIrql != 2 )
    {
      v9 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v9;
  }
  KiAcquireKobjectLockSafe(&a1->Header.Lock);
  p_EntryListHead = &a1->EntryListHead;
  Flink = (_KQUEUE *)a1->EntryListHead.Flink;
  if ( Flink == (_KQUEUE *)&a1->EntryListHead )
  {
    Flink = 0LL;
  }
  else
  {
    a1->Header.SignalState = 0;
    Blink = a1->EntryListHead.Blink;
    if ( Flink->Header.WaitListHead.Flink != p_EntryListHead || Blink->Flink != p_EntryListHead )
    {
      __fastfail(3u);
    }
    Blink->Flink = (struct _LIST_ENTRY *)Flink;
    Flink->Header.WaitListHead.Flink = Blink;
    a1->EntryListHead.Blink = &a1->EntryListHead;
    p_EntryListHead->Flink = p_EntryListHead;
  }
  LOBYTE(v11) = a2;
  KeRundownQueueCommon((__int64)a1, (volatile signed __int32 **)&a1->ThreadListHead, &a1->CurrentCount, 1u, v11);
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  if ( a2 )
  {
    KiAcquireReleaseObjectRundownLockExclusive((unsigned __int64)a1);
  }
  KiExitDispatcher(KeGetCurrentPrcb(), 0, (_PROCESSOR_NUMBER)1, 0, CurrentIrql);
  return (__int64)Flink;
}
