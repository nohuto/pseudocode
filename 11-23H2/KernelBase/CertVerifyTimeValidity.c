/*
 * XREFs of CertVerifyTimeValidity @ 0x180186150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall CertVerifyTimeValidity(LPFILETIME pTimeToVerify, PCERT_INFO pCertInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
