/*
 * XREFs of CertFindCertificateInStore @ 0x1801584A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCERT_CONTEXT __stdcall CertFindCertificateInStore(
        HCERTSTORE hCertStore,
        DWORD dwCertEncodingType,
        DWORD dwFindFlags,
        DWORD dwFindType,
        const void *pvFindPara,
        PCCERT_CONTEXT pPrevCertContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
