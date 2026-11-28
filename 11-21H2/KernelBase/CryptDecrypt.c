/*
 * XREFs of CryptDecrypt @ 0x180151B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptDecrypt(
        HCRYPTKEY hKey,
        HCRYPTHASH hHash,
        BOOL Final,
        DWORD dwFlags,
        BYTE *pbData,
        DWORD *pdwDataLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
