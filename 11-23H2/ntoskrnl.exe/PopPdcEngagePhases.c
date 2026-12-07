/*
 * XREFs of PopPdcEngagePhases
 * Callers:
 *     PopPowerAggregatorEngageAggressiveStandbyActions
 *     PopPowerAggregatorEnterScreenOff
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 PopPdcEngagePhases()
{
  __int64 result; // rax

  result = 3221225474LL;
  if ( qword_140C6B038 )
  {
    return ((__int64 (*)(void))qword_140C6B038)();
  }
  return result;
}
