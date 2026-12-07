/*
 * XREFs of SmpEnableCachingOnDedicatedMemory
 * Callers:
 *     SmpAsyncMemoryConfiguration
 * Callees:
 *     SmpEnableCachingOnDedicatedMemoryWorker
 */

NTSTATUS SmpEnableCachingOnDedicatedMemory()
{
  NTSTATUS result; // eax

  SmpEnableCachingOnDedicatedMemoryWorker();
  result = RtlSubscribeWnfStateChangeNotification(
             &SmpPhysicalMemoryChangeSubscription,
             WNF_MM_PHYSICAL_MEMORY_CHANGE,
             0,
             SmpDedicatedMemoryCachingCallback,
             0LL,
             0LL,
             0,
             1u);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
