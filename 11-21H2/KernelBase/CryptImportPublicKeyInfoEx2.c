/*
 * XREFs of CryptImportPublicKeyInfoEx2 @ 0x180159180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptImportPublicKeyInfoEx2(
        DWORD dwCertEncodingType,
        PCERT_PUBLIC_KEY_INFO pInfo,
        DWORD dwFlags,
        void *pvAuxInfo,
        BCRYPT_KEY_HANDLE *phKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
