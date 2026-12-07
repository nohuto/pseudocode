/*
 * XREFs of LdrpInitParallelLoadingSupport
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpCreateLoaderEvents
 *     RtlInitializeCriticalSectionEx
 */

int LdrpInitParallelLoadingSupport()
{
  qword_180187358 = (__int64)&LdrpWorkQueue;
  LdrpWorkQueue = (__int64)&LdrpWorkQueue;
  qword_180187308 = (__int64)&LdrpRetryQueue;
  LdrpRetryQueue = (__int64)&LdrpRetryQueue;
  RtlInitializeCriticalSectionEx(&LdrpWorkQueueLock, 0, 0);
  return LdrpCreateLoaderEvents();
}
