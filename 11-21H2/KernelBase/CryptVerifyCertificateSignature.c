/*
 * XREFs of CryptVerifyCertificateSignature @ 0x1801596F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptVerifyCertificateSignature(
        HCRYPTPROV_LEGACY hCryptProv,
        DWORD dwCertEncodingType,
        const BYTE *pbEncoded,
        DWORD cbEncoded,
        PCERT_PUBLIC_KEY_INFO pPublicKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
