/*
 * XREFs of CryptSetProviderExA @ 0x18015A8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSetProviderExA(LPCSTR pszProvName, DWORD dwProvType, DWORD *pdwReserved, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
