/*
 * XREFs of CertAddCertificateLinkToStore @ 0x180185420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertAddCertificateLinkToStore(
        HCERTSTORE hCertStore,
        PCCERT_CONTEXT pCertContext,
        DWORD dwAddDisposition,
        PCCERT_CONTEXT *ppStoreContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
