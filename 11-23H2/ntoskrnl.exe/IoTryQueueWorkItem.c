/*
 * XREFs of IoTryQueueWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ExpTryQueueWorkItem
 *     IopQueueWorkItemProlog
 *     ObfDereferenceObjectWithTag
 */

BOOLEAN IoTryQueueWorkItem(
        PIO_WORKITEM IoWorkItem,
        PIO_WORKITEM_ROUTINE_EX WorkerRoutine,
        WORK_QUEUE_TYPE QueueType,
        PVOID Context)
{
  __int64 *v6; // rax
  BOOLEAN v7; // bl
  _ETHREAD *WorkOnBehalfThread; // rcx

  v6 = (__int64 *)IopQueueWorkItemProlog((__int64)IoWorkItem, (__int64)WorkerRoutine, (__int64)Context);
  v7 = ExpTryQueueWorkItem(*((_QWORD *)PspSystemPartition + 2), v6, QueueType, 1);
  if ( !v7 )
  {
    ObfDereferenceObjectWithTag(IoWorkItem->IoObject, 'tlfD');
    WorkOnBehalfThread = IoWorkItem->WorkOnBehalfThread;
    if ( WorkOnBehalfThread )
    {
      ObfDereferenceObjectWithTag(WorkOnBehalfThread, 'tlfD');
      IoWorkItem->WorkOnBehalfThread = 0LL;
    }
  }
  return v7;
}
