/*
 * XREFs of CryptStringToBinaryW @ 0x180186AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptStringToBinaryW(
        LPCWSTR pszString,
        DWORD cchString,
        DWORD dwFlags,
        BYTE *pbBinary,
        DWORD *pcbBinary,
        DWORD *pdwSkip,
        DWORD *pdwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
