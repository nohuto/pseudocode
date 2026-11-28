/*
 * XREFs of CryptExportPublicKeyInfoFromBCryptKeyHandle @ 0x180186450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptExportPublicKeyInfoFromBCryptKeyHandle(
        BCRYPT_KEY_HANDLE hBCryptKey,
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
