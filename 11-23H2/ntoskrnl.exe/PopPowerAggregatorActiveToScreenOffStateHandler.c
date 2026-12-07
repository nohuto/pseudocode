/*
 * XREFs of PopPowerAggregatorActiveToScreenOffStateHandler
 * Callers:
 *     PopPowerAggregatorInvokeStateMachine
 * Callees:
 *     PopPowerAggregatorSetCurrentState
 *     PopPowerAggregatorStartNextSession
 */

__int64 __fastcall PopPowerAggregatorActiveToScreenOffStateHandler(__int64 a1)
{
  _DWORD v3[10]; // [rsp+20h] [rbp-28h] BYREF

  memset(v3, 0, 32);
  v3[0] = 3;
  PopPowerAggregatorSetCurrentState(a1, (__int64)v3);
  PopPowerAggregatorStartNextSession(1, *(_DWORD *)(a1 + 24));
  return 0LL;
}
