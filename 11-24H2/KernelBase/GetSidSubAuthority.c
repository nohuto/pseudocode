/*
 * XREFs of GetSidSubAuthority @ 0x1800E1580
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCA0 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     BasepCreateLowBox @ 0x1800F8C68 (BasepCreateLowBox.c)
 *     BasepCreateAppContainer @ 0x18018E690 (BasepCreateAppContainer.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
