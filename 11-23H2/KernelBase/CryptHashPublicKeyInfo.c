/*
 * XREFs of CryptHashPublicKeyInfo @ 0x1801865A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptHashPublicKeyInfo(
        HCRYPTPROV_LEGACY hCryptProv,
        ALG_ID Algid,
        DWORD dwFlags,
        DWORD dwCertEncodingType,
        PCERT_PUBLIC_KEY_INFO pInfo,
        BYTE *pbComputedHash,
        DWORD *pcbComputedHash)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
