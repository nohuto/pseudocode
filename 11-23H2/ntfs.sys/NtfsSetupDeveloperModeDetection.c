/*
 * XREFs of NtfsSetupDeveloperModeDetection
 * Callers:
 *     DriverEntry
 * Callees:
 *     memset
 */

void NtfsSetupDeveloperModeDetection()
{
  _WORK_QUEUE_ITEM *PoolWithTag; // rax
  _WORK_QUEUE_ITEM *v1; // rbx

  PoolWithTag = (_WORK_QUEUE_ITEM *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x50uLL, 'JftN');
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x50uLL);
    v1->List.Flink = 0LL;
    v1->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsWatchForDeveloperModePresence;
    v1->Parameter = v1;
    ExQueueWorkItem(v1, DelayedWorkQueue);
  }
  else
  {
    dword_1C00A81B8 &= ~0x20000000u;
  }
}
