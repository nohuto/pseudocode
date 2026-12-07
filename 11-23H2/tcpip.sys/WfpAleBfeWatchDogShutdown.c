/*
 * XREFs of WfpAleBfeWatchDogShutdown
 * Callers:
 *     WfpAleBfeStateChangeCallback
 *     WfpAleShutdownIo
 * Callees:
 *     WfpCleanupTimerManager
 *     WfpStopTimer
 */

void WfpAleBfeWatchDogShutdown()
{
  if ( _InterlockedExchange(&dword_1C0223030, 0) )
  {
    WfpStopTimer(bfeWatchdog, (__int64)&stru_1C0222F88);
  }
  if ( _InterlockedExchange(&dword_1C0222F80, 0) )
  {
    WfpCleanupTimerManager((__int64)bfeWatchdog);
  }
}
