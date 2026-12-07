/*
 * XREFs of ExpressPcInitWorkQueue
 * Callers:
 *     ExpressProcessAerCapability
 * Callees:
 *     memset
 */

void (__fastcall *ExpressPcInitWorkQueue())(__int64 a1, __int64 a2)
{
  void (__fastcall *result)(__int64, __int64); // rax

  if ( byte_1C003E6C0 != 1 )
  {
    memset(&ExpressPcWorkQueue, 0, 0x48uLL);
    byte_1C003E6C0 = 1;
    ExpressPcWorkQueue.Blink = &ExpressPcWorkQueue;
    ExpressPcWorkQueue.Flink = &ExpressPcWorkQueue;
    KeInitializeSpinLock(&SpinLock);
    WorkItem.List.Flink = 0LL;
    WorkItem.WorkerRoutine = (void (__fastcall *)(void *))ExpressPcWorkQueueWorkerRoutine;
    result = ExpressPcProcessWorkQueueItem;
    qword_1C003E6B8 = (__int64)ExpressPcProcessWorkQueueItem;
    WorkItem.Parameter = &ExpressPcWorkQueue;
  }
  return result;
}
