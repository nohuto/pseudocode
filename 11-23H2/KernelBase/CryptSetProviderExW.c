/*
 * XREFs of CryptSetProviderExW @ 0x180187DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSetProviderExW(LPCWSTR pszProvName, DWORD dwProvType, DWORD *pdwReserved, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
