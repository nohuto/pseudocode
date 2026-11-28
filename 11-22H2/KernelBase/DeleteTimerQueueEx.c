/*
 * XREFs of DeleteTimerQueueEx @ 0x180087F30
 * Callers:
 *     DeleteTimerQueue @ 0x180087F00 (DeleteTimerQueue.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall DeleteTimerQueueEx(HANDLE TimerQueue, HANDLE CompletionEvent)
{
  int v3; // eax

  if ( TimerQueue )
  {
    v3 = RtlDeleteTimerQueueEx(TimerQueue, CompletionEvent);
    if ( (CompletionEvent == (HANDLE)-1LL || v3 != 259) && v3 >= 0 )
      return 1;
    sub_18002BF60(v3);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
