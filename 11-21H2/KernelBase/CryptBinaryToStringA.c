/*
 * XREFs of CryptBinaryToStringA @ 0x180158D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptBinaryToStringA(
        const BYTE *pbBinary,
        DWORD cbBinary,
        DWORD dwFlags,
        LPSTR pszString,
        DWORD *pcchString)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
