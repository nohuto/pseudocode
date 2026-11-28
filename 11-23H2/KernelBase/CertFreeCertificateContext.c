/*
 * XREFs of CertFreeCertificateContext @ 0x1801857D0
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
