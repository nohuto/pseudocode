/*
 * XREFs of DeleteTimerQueueTimer @ 0x1800789A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall DeleteTimerQueueTimer(HANDLE TimerQueue, HANDLE Timer, HANDLE CompletionEvent)
{
  int v4; // eax

  if ( TimerQueue || (TimerQueue = ::TimerQueue) != 0LL )
  {
    v4 = RtlDeleteTimer(TimerQueue, Timer, CompletionEvent);
    if ( (CompletionEvent == (HANDLE)-1LL || v4 != 259) && v4 >= 0 )
      return 1;
    sub_18002BF60(v4);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
