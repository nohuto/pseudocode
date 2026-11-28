/*
 * XREFs of CryptImportPublicKeyInfo @ 0x1801865D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptImportPublicKeyInfo(
        HCRYPTPROV hCryptProv,
        DWORD dwCertEncodingType,
        PCERT_PUBLIC_KEY_INFO pInfo,
        HCRYPTKEY *phKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
