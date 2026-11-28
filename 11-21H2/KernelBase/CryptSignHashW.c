/*
 * XREFs of CryptSignHashW @ 0x180151F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSignHashW(
        HCRYPTHASH hHash,
        DWORD dwKeySpec,
        LPCWSTR szDescription,
        DWORD dwFlags,
        BYTE *pbSignature,
        DWORD *pdwSigLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
