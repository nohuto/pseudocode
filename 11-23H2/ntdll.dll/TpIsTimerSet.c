/*
 * XREFs of TpIsTimerSet
 * Callers:
 *     TpSetTimerEx
 * Callees:
 *     TppTimerpValidateTimer
 */

LOGICAL TpIsTimerSet(PTP_TIMER Timer)
{
  int v2; // eax
  LOGICAL v3; // edx

  v2 = TppTimerpValidateTimer((__int64)Timer, 0, 1);
  v3 = 0;
  if ( !v2 )
  {
    return 0;
  }
  LOBYTE(v3) = *((_QWORD *)Timer + 41) != 0LL;
  return v3;
}
