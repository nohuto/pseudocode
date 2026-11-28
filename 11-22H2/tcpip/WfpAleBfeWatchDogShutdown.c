/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C00CF810
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C00CF750 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C0172C38 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpStopTimer @ 0x1C00CF858 (WfpStopTimer.c)
 *     WfpCleanupTimerManager @ 0x1C00CF910 (WfpCleanupTimerManager.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C0222070, 0) )
    WfpStopTimer(bfeWatchdog, &stru_1C0221FC8);
  result = (unsigned int)_InterlockedExchange(&dword_1C0221FC0, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(bfeWatchdog);
  return result;
}
