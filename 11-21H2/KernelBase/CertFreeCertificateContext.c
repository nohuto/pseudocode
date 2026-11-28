/*
 * XREFs of CertFreeCertificateContext @ 0x180158320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertFreeCertificateContext(PCCERT_CONTEXT pCertContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
