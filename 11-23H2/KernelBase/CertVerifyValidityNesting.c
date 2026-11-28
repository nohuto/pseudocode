/*
 * XREFs of CertVerifyValidityNesting @ 0x180186180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertVerifyValidityNesting(PCERT_INFO pSubjectInfo, PCERT_INFO pIssuerInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
