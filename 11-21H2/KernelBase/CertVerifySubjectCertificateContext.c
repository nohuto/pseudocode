/*
 * XREFs of CertVerifySubjectCertificateContext @ 0x180158C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertVerifySubjectCertificateContext(PCCERT_CONTEXT pSubject, PCCERT_CONTEXT pIssuer, DWORD *pdwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
