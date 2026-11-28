/*
 * XREFs of CryptSignCertificate @ 0x1801595A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSignCertificate(
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE hCryptProvOrNCryptKey,
        DWORD dwKeySpec,
        DWORD dwCertEncodingType,
        const BYTE *pbEncodedToBeSigned,
        DWORD cbEncodedToBeSigned,
        PCRYPT_ALGORITHM_IDENTIFIER pSignatureAlgorithm,
        const void *pvHashAuxInfo,
        BYTE *pbSignature,
        DWORD *pcbSignature)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
