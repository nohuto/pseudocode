/*
 * XREFs of CertGetCertificateChain @ 0x180158670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertGetCertificateChain(
        HCERTCHAINENGINE hChainEngine,
        PCCERT_CONTEXT pCertContext,
        LPFILETIME pTime,
        HCERTSTORE hAdditionalStore,
        PCERT_CHAIN_PARA pChainPara,
        DWORD dwFlags,
        LPVOID pvReserved,
        PCCERT_CHAIN_CONTEXT *ppChainContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
