/*
 * XREFs of CryptEncrypt @ 0x18017EEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptEncrypt(
        HCRYPTKEY hKey,
        HCRYPTHASH hHash,
        BOOL Final,
        DWORD dwFlags,
        BYTE *pbData,
        DWORD *pdwDataLen,
        DWORD dwBufLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
