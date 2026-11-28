/*
 * XREFs of CertStrToNameA @ 0x180158BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertStrToNameA(
        DWORD dwCertEncodingType,
        LPCSTR pszX500,
        DWORD dwStrType,
        void *pvReserved,
        BYTE *pbEncoded,
        DWORD *pcbEncoded,
        LPCSTR *ppszError)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
