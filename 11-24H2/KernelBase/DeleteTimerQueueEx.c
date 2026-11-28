/*
 * XREFs of DeleteTimerQueueEx @ 0x180102BB0
 * Callers:
 *     DeleteTimerQueue @ 0x180102B90 (DeleteTimerQueue.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteTimerQueueEx(HANDLE TimerQueue, HANDLE CompletionEvent)
{
  int v3; // eax

  if ( TimerQueue )
  {
    v3 = RtlDeleteTimerQueueEx(TimerQueue, CompletionEvent);
    if ( (CompletionEvent == (HANDLE)-1LL || v3 != 259) && v3 >= 0 )
      return 1;
    BaseSetLastNTError(v3);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
