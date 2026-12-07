/*
 * XREFs of PopPdcAreAllPhasesDisengaged
 * Callers:
 *     PopArmIdlePhaseWatchdog
 *     PopPowerAggregatorScreenOffExitStateHandler
 * Callees:
 *     _guard_dispatch_icall
 */

char PopPdcAreAllPhasesDisengaged()
{
  char result; // al

  result = 1;
  if ( qword_140C6B050 )
  {
    return ((__int64 (*)(void))qword_140C6B050)();
  }
  return result;
}
