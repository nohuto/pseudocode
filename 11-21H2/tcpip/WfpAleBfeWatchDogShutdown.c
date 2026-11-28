/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C00C3AE0
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C00C3A20 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C0164724 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C00C3B28 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C00C3BD4 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C02199B0, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C0219908);
  result = (unsigned int)_InterlockedExchange(&dword_1C0219900, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
