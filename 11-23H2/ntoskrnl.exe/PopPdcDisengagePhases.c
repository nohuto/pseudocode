/*
 * XREFs of PopPdcDisengagePhases
 * Callers:
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorModernStandbyExitStateHandler
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 PopPdcDisengagePhases()
{
  __int64 result; // rax

  result = 3221225474LL;
  if ( qword_140C6B040 )
  {
    return ((__int64 (*)(void))qword_140C6B040)();
  }
  return result;
}
