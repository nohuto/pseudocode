/*
 * XREFs of CertFindChainInStore @ 0x1801584D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCERT_CHAIN_CONTEXT __stdcall CertFindChainInStore(
        HCERTSTORE hCertStore,
        DWORD dwCertEncodingType,
        DWORD dwFindFlags,
        DWORD dwFindType,
        const void *pvFindPara,
        PCCERT_CHAIN_CONTEXT pPrevChainContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
