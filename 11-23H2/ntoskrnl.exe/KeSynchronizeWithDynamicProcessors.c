/*
 * XREFs of KeSynchronizeWithDynamicProcessors
 * Callers:
 *     ExpGetNextProcessThread
 *     ExpGetProcessInformation
 *     ExpNodeHotAddProcessorWorker
 *     IoEnableIrpCredits
 *     NtSetSystemInformation
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 */

void KeSynchronizeWithDynamicProcessors()
{
  signed __int32 v0[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( KeDynamicPartitioningSupported )
  {
    _InterlockedOr(v0, 0);
    if ( (KiDynamicProcessorLock.Count & 1) == 0 )
    {
      ExAcquireFastMutex(&KiDynamicProcessorLock);
      ExReleaseFastMutex(&KiDynamicProcessorLock);
    }
  }
}
