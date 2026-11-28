/*
 * XREFs of CryptStringToBinaryA @ 0x180186AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptStringToBinaryA(
        LPCSTR pszString,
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
