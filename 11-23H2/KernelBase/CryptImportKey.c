/*
 * XREFs of CryptImportKey @ 0x18017F0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptImportKey(
        HCRYPTPROV hProv,
        const BYTE *pbData,
        DWORD dwDataLen,
        HCRYPTKEY hPubKey,
        DWORD dwFlags,
        HCRYPTKEY *phKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
