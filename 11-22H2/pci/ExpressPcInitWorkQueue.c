/*
 * XREFs of ExpressPcInitWorkQueue @ 0x1C007730C
 * Callers:
 *     ExpressProcessAerCapability @ 0x1C006FA60 (ExpressProcessAerCapability.c)
 * Callees:
 *     memset @ 0x1C000E480 (memset.c)
 */

ULONG (__fastcall *ExpressPcInitWorkQueue())(__int64 a1, __int64 a2)
{
  ULONG (__fastcall *result)(__int64, __int64); // rax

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
