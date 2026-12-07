/*
 * XREFs of PopOpenPowerKey
 * Callers:
 *     PoGetLightestSystemStateForEject
 *     PopApplyPolicy
 *     PopDiagTraceHiberStats
 *     PopEnableHiberFile
 *     PopReadHiberbootPolicy
 *     PopReadSystemAwayModePolicy
 *     PopResetCurrentPolicies
 * Callees:
 *     PopOpenKey
 */

__int64 __fastcall PopOpenPowerKey(HANDLE *a1)
{
  return PopOpenKey(a1, L"Control\\Session Manager\\Power");
}
