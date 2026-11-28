/*
 * XREFs of CryptExportKey @ 0x18017EF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptExportKey(
        HCRYPTKEY hKey,
        HCRYPTKEY hExpKey,
        DWORD dwBlobType,
        DWORD dwFlags,
        BYTE *pbData,
        DWORD *pdwDataLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
