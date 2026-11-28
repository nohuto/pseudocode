/*
 * XREFs of CryptEnumProvidersA_0 @ 0x18015A7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptEnumProvidersA_0(
        DWORD dwIndex,
        DWORD *pdwReserved,
        DWORD dwFlags,
        DWORD *pdwProvType,
        LPSTR szProvName,
        DWORD *pcbProvName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
