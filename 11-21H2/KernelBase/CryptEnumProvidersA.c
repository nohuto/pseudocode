/*
 * XREFs of CryptEnumProvidersA @ 0x180151C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptEnumProvidersA(
        DWORD dwIndex,
        DWORD *pdwReserved,
        DWORD dwFlags,
        DWORD *pdwProvType,
        LPSTR szProvName,
        DWORD *pcbProvName)
{
  if ( pcbProvName )
    *pcbProvName = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
