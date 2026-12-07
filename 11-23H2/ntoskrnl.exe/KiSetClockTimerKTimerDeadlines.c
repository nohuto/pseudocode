/*
 * XREFs of KiSetClockTimerKTimerDeadlines
 * Callers:
 *     KeClockInterruptNotify
 *     KeResumeClockTimerFromIdle
 *     KiResetClockInterval
 *     KiResumeClockTimer
 *     KiSetClockInterval
 * Callees:
 *     KiSetClockTimer
 */

char __fastcall KiSetClockTimerKTimerDeadlines(__int64 a1, char a2)
{
  char result; // al

  result = KiSetClockTimer(a1, KiLastPseudoHrTimerExpiration + KePseudoHrTimeIncrement, KeMinimumIncrement, 1, 1, 0);
  if ( a2 )
  {
    if ( KiClockOwnerOneShotRequest )
    {
      return KiSetClockTimer(a1, KiClockOwnerOneShotRequest, 0, 2, 1, 0);
    }
  }
  return result;
}
