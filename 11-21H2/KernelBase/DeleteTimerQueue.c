/*
 * XREFs of DeleteTimerQueue @ 0x180084210
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     DeleteTimerQueueEx @ 0x180084240 (DeleteTimerQueueEx.c)
 */

BOOL __stdcall DeleteTimerQueue(HANDLE TimerQueue)
{
  if ( DeleteTimerQueueEx(TimerQueue, 0LL) )
    return 1;
  GetLastError();
  return 0;
}
