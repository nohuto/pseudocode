/*
 * XREFs of CryptGetDefaultProviderA @ 0x18015A800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptGetDefaultProviderA(
        DWORD dwProvType,
        DWORD *pdwReserved,
        DWORD dwFlags,
        LPSTR pszProvName,
        DWORD *pcbProvName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
