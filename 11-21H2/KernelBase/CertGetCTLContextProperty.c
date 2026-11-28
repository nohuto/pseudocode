/*
 * XREFs of CertGetCTLContextProperty @ 0x180158640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertGetCTLContextProperty(PCCTL_CONTEXT pCtlContext, DWORD dwPropId, void *pvData, DWORD *pcbData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
