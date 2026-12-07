/*
 * XREFs of ExpHpGCTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall ExpHpGCTimerCallback(PEX_TIMER Timer, PVOID Context)
{
  _WORK_QUEUE_ITEM *v2; // rcx

  v2 = (_WORK_QUEUE_ITEM *)&ExpHpGCWorkItemNonPaged;
  if ( (_DWORD)Context != 1 )
  {
    v2 = &ExpHpGCWorkItemPaged;
  }
  v2->List.Flink = 0LL;
  v2->Parameter = Context;
  v2->WorkerRoutine = (void (__fastcall *)(void *))ExpHpCompactionRoutine;
  ExQueueWorkItem(v2, NormalWorkQueue);
}
