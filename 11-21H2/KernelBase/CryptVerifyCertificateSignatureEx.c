/*
 * XREFs of CryptVerifyCertificateSignatureEx @ 0x180159720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptVerifyCertificateSignatureEx(
        HCRYPTPROV_LEGACY hCryptProv,
        DWORD dwCertEncodingType,
        DWORD dwSubjectType,
        void *pvSubject,
        DWORD dwIssuerType,
        void *pvIssuer,
        DWORD dwFlags,
        void *pvExtra)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
