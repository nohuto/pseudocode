/*
 * XREFs of CmpWakeWriteQueueWaiters
 * Callers:
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 * Callees:
 *     KeAbPostRelease
 *     KeSetEvent
 */

signed __int32 __fastcall CmpWakeWriteQueueWaiters(ULONG_PTR BugCheckParameter2, PRKEVENT Event, LONG a3)
{
  PRKEVENT v4; // rax
  _KEVENT *Flink; // rbx

  v4 = Event;
  if ( Event )
  {
    do
    {
      Flink = (_KEVENT *)v4[1].Header.WaitListHead.Flink;
      v4[1].Header.LockNV = a3;
      KeSetEvent(v4, 0, 0);
      v4 = Flink;
    }
    while ( Flink );
  }
  return KeAbPostRelease(BugCheckParameter2);
}
