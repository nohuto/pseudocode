/*
 * XREFs of CryptExportPublicKeyInfo @ 0x180158F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptExportPublicKeyInfo(
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE hCryptProvOrNCryptKey,
        DWORD dwKeySpec,
        DWORD dwCertEncodingType,
        PCERT_PUBLIC_KEY_INFO pInfo,
        DWORD *pcbInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
