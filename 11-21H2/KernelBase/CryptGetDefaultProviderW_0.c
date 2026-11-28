/*
 * XREFs of CryptGetDefaultProviderW_0 @ 0x18015A830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptGetDefaultProviderW_0(
        DWORD dwProvType,
        DWORD *pdwReserved,
        DWORD dwFlags,
        LPWSTR pszProvName,
        DWORD *pcbProvName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
