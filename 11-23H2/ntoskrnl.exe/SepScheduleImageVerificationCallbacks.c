/*
 * XREFs of SepScheduleImageVerificationCallbacks
 * Callers:
 *     SeValidateImageHeader
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

__int64 __fastcall SepScheduleImageVerificationCallbacks(struct _LIST_ENTRY *a1, unsigned int a2)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  unsigned int v5; // ebx

  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, a2 + 48LL, 'csIC');
  v5 = 0;
  if ( Pool2 )
  {
    Pool2->Parameter = Pool2;
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))SepImageVerificationCallbackWorker;
    Pool2->List.Flink = 0LL;
    Pool2[1].List.Flink = a1;
    LODWORD(Pool2[1].List.Blink) = a2;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
