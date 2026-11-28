/*
 * XREFs of CryptSetProviderExW @ 0x18015A920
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
