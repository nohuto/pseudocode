/*
 * XREFs of CertGetIssuerCertificateFromStore @ 0x180185BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCERT_CONTEXT __stdcall CertGetIssuerCertificateFromStore(
        HCERTSTORE hCertStore,
        PCCERT_CONTEXT pSubjectContext,
        PCCERT_CONTEXT pPrevIssuerContext,
        DWORD *pdwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
