/*
 * XREFs of CryptEnumProvidersW_0 @ 0x180187C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptEnumProvidersW_0(
        DWORD dwIndex,
        DWORD *pdwReserved,
        DWORD dwFlags,
        DWORD *pdwProvType,
        LPWSTR szProvName,
        DWORD *pcbProvName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
