/*
 * XREFs of DeleteTimerQueue @ 0x180102B90
 * Callers:
 *     <none>
 * Callees:
 *     DeleteTimerQueueEx @ 0x180102BB0 (DeleteTimerQueueEx.c)
 */

BOOL __stdcall DeleteTimerQueue(HANDLE TimerQueue)
{
  return DeleteTimerQueueEx(TimerQueue, 0LL);
}
