/*
 * XREFs of CertSetCertificateContextProperty @ 0x180158B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertSetCertificateContextProperty(
        PCCERT_CONTEXT pCertContext,
        DWORD dwPropId,
        DWORD dwFlags,
        const void *pvData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
