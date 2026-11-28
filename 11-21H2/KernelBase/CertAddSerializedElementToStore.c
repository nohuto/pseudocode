/*
 * XREFs of CertAddSerializedElementToStore @ 0x180158060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertAddSerializedElementToStore(
        HCERTSTORE hCertStore,
        const BYTE *pbElement,
        DWORD cbElement,
        DWORD dwAddDisposition,
        DWORD dwFlags,
        DWORD dwContextTypeFlags,
        DWORD *pdwContextType,
        const void **ppvContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
