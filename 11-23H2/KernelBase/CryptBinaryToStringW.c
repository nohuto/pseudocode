/*
 * XREFs of CryptBinaryToStringW @ 0x180186210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptBinaryToStringW(
        const BYTE *pbBinary,
        DWORD cbBinary,
        DWORD dwFlags,
        LPWSTR pszString,
        DWORD *pcchString)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
