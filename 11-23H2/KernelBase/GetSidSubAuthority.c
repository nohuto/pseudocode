/*
 * XREFs of GetSidSubAuthority @ 0x1800093D0
 * Callers:
 *     BasepCreateLowBox @ 0x180005B08 (BasepCreateLowBox.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180008F64 (VerifyParametersAndGetEffectivePackageMoniker.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
