/*
 * XREFs of CryptDecryptAndVerifyMessageSignature @ 0x180158DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptDecryptAndVerifyMessageSignature(
        PCRYPT_DECRYPT_MESSAGE_PARA pDecryptPara,
        PCRYPT_VERIFY_MESSAGE_PARA pVerifyPara,
        DWORD dwSignerIndex,
        const BYTE *pbEncryptedBlob,
        DWORD cbEncryptedBlob,
        BYTE *pbDecrypted,
        DWORD *pcbDecrypted,
        PCCERT_CONTEXT *ppXchgCert,
        PCCERT_CONTEXT *ppSignerCert)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
