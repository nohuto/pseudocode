/*
 * XREFs of CryptBinaryToStringA @ 0x1801861E0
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
