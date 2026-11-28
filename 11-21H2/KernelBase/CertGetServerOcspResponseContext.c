/*
 * XREFs of CertGetServerOcspResponseContext @ 0x1801587F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCERT_SERVER_OCSP_RESPONSE_CONTEXT __stdcall CertGetServerOcspResponseContext(
        HCERT_SERVER_OCSP_RESPONSE hServerOcspResponse,
        DWORD dwFlags,
        LPVOID pvReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
