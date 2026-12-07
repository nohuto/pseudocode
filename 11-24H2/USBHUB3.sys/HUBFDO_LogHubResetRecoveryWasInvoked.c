/*
 * XREFs of HUBFDO_LogHubResetRecoveryWasInvoked
 * Callers:
 *     HUBHSM_ConfiguringHubAfterReset
 *     HUBHSM_LoggingHubWasReset
 * Callees:
 *     HUBREG_WriteValueToHubHardwareKey
 */

__int64 __fastcall HUBFDO_LogHubResetRecoveryWasInvoked(__int64 a1)
{
  __int64 result; // rax
  int v3; // r8d

  result = HUBREG_WriteValueToHubHardwareKey(a1, (__int64)&g_HubInstHardResetCount, ++*(_DWORD *)(a1 + 56));
  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 )
  {
    result = HUBREG_WriteValueToHubHardwareKey(a1, (__int64)L",.", v3);
    *(_DWORD *)(a1 + 72) = 0;
  }
  return result;
}
