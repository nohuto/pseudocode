/*
 * XREFs of DeleteTimerQueue @ 0x180087F00
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     DeleteTimerQueueEx @ 0x180087F30 (DeleteTimerQueueEx.c)
 */

BOOL __stdcall DeleteTimerQueue(HANDLE TimerQueue)
{
  if ( DeleteTimerQueueEx(TimerQueue, 0LL) )
    return 1;
  GetLastError();
  return 0;
}
