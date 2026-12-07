/*
 * XREFs of PopPowerAggregatorScreenOffActiveToScreenOffStateHandler
 * Callers:
 *     PopPowerAggregatorInvokeStateMachine
 * Callees:
 *     PopPowerAggregatorEnterScreenOff
 */

__int64 __fastcall PopPowerAggregatorScreenOffActiveToScreenOffStateHandler(__int64 a1)
{
  if ( PopPowerAggregatorUmpoInitialized )
  {
    PopPowerAggregatorEnterScreenOff(a1);
  }
  return 0LL;
}
