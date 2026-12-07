/*
 * XREFs of PfTAccessTracingCheck
 * Callers:
 *     PfpLogScenarioEvent
 *     PfPowerActionNotify
 * Callees:
 *     <none>
 */

__int64 __fastcall PfTAccessTracingCheck(__int64 a1)
{
  return *(_DWORD *)(a1 + 12) & 1;
}
