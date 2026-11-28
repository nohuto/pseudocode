/*
 * XREFs of GetSidSubAuthorityCount @ 0x1800EB940
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCA0 (VerifyParametersAndGetEffectivePackageMoniker.c)
 * Callees:
 *     <none>
 */

PUCHAR __stdcall GetSidSubAuthorityCount(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthorityCountSid(pSid);
}
