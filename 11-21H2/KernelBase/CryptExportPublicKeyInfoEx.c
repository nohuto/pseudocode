/*
 * XREFs of CryptExportPublicKeyInfoEx @ 0x180158F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptExportPublicKeyInfoEx(
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE hCryptProvOrNCryptKey,
        DWORD dwKeySpec,
        DWORD dwCertEncodingType,
        LPSTR pszPublicKeyObjId,
        DWORD dwFlags,
        void *pvAuxInfo,
        PCERT_PUBLIC_KEY_INFO pInfo,
        DWORD *pcbInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
