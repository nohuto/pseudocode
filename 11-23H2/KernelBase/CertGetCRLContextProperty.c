/*
 * XREFs of CertGetCRLContextProperty @ 0x180185AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertGetCRLContextProperty(PCCRL_CONTEXT pCrlContext, DWORD dwPropId, void *pvData, DWORD *pcbData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
