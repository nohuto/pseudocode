/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C00D0140
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C00D0080 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C01738A8 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpStopTimer @ 0x1C00D0188 (WfpStopTimer.c)
 *     WfpCleanupTimerManager @ 0x1C00D0240 (WfpCleanupTimerManager.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C0223030, 0) )
    WfpStopTimer(bfeWatchdog, &stru_1C0222F88);
  result = (unsigned int)_InterlockedExchange(&dword_1C0222F80, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(bfeWatchdog);
  return result;
}
