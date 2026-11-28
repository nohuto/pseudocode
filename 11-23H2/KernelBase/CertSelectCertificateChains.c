/*
 * XREFs of CertSelectCertificateChains @ 0x180185FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertSelectCertificateChains(
        LPCGUID pSelectionContext,
        DWORD dwFlags,
        PCCERT_SELECT_CHAIN_PARA pChainParameters,
        DWORD cCriteria,
        PCCERT_SELECT_CRITERIA rgpCriteria,
        HCERTSTORE hStore,
        PDWORD pcSelection,
        PCCERT_CHAIN_CONTEXT **pprgpSelection)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
