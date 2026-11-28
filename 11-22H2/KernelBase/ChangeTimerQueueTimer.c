/*
 * XREFs of ChangeTimerQueueTimer @ 0x180085D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall ChangeTimerQueueTimer(HANDLE TimerQueue, HANDLE Timer, ULONG DueTime, ULONG Period)
{
  int updated; // eax

  if ( TimerQueue || (TimerQueue = ::TimerQueue) != 0LL )
  {
    updated = RtlUpdateTimer(TimerQueue, Timer, DueTime, Period);
    if ( updated >= 0 )
      return 1;
    sub_18002BF60(updated);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
