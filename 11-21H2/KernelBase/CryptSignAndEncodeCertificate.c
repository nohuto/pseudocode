/*
 * XREFs of CryptSignAndEncodeCertificate @ 0x180159540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSignAndEncodeCertificate(
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE hCryptProvOrNCryptKey,
        DWORD dwKeySpec,
        DWORD dwCertEncodingType,
        LPCSTR lpszStructType,
        const void *pvStructInfo,
        PCRYPT_ALGORITHM_IDENTIFIER pSignatureAlgorithm,
        const void *pvHashAuxInfo,
        BYTE *pbEncoded,
        DWORD *pcbEncoded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
