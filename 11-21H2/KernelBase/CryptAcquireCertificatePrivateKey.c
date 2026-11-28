/*
 * XREFs of CryptAcquireCertificatePrivateKey @ 0x180158D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptAcquireCertificatePrivateKey(
        PCCERT_CONTEXT pCert,
        DWORD dwFlags,
        void *pvParameters,
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE *phCryptProvOrNCryptKey,
        DWORD *pdwKeySpec,
        BOOL *pfCallerFreeProvOrNCryptKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
