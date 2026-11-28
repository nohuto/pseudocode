/*
 * XREFs of CertGetCertificateContextProperty @ 0x180185B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertGetCertificateContextProperty(
        PCCERT_CONTEXT pCertContext,
        DWORD dwPropId,
        void *pvData,
        DWORD *pcbData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
