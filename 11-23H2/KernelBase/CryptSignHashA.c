/*
 * XREFs of CryptSignHashA @ 0x18017F180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSignHashA(
        HCRYPTHASH hHash,
        DWORD dwKeySpec,
        LPCSTR szDescription,
        DWORD dwFlags,
        BYTE *pbSignature,
        DWORD *pdwSigLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
