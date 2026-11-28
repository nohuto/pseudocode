/*
 * XREFs of CryptImportPublicKeyInfoEx @ 0x180159150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptImportPublicKeyInfoEx(
        HCRYPTPROV hCryptProv,
        DWORD dwCertEncodingType,
        PCERT_PUBLIC_KEY_INFO pInfo,
        ALG_ID aiKeyAlg,
        DWORD dwFlags,
        void *pvAuxInfo,
        HCRYPTKEY *phKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
