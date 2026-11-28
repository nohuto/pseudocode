/*
 * XREFs of CertAddCRLContextToStore @ 0x180157F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertAddCRLContextToStore(
        HCERTSTORE hCertStore,
        PCCRL_CONTEXT pCrlContext,
        DWORD dwAddDisposition,
        PCCRL_CONTEXT *ppStoreContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
