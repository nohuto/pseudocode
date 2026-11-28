/*
 * XREFs of CertSerializeCertificateStoreElement @ 0x180185FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertSerializeCertificateStoreElement(
        PCCERT_CONTEXT pCertContext,
        DWORD dwFlags,
        BYTE *pbElement,
        DWORD *pcbElement)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
