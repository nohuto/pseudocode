/*
 * XREFs of CertStrToNameW @ 0x180158BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertStrToNameW(
        DWORD dwCertEncodingType,
        LPCWSTR pszX500,
        DWORD dwStrType,
        void *pvReserved,
        BYTE *pbEncoded,
        DWORD *pcbEncoded,
        LPCWSTR *ppszError)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
