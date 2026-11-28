/*
 * XREFs of GetSidSubAuthority @ 0x18002D0B0
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180018BAC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     BasepCreateLowBox @ 0x18002DFA8 (BasepCreateLowBox.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
