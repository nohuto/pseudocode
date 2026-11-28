/*
 * XREFs of CryptDecryptMessage @ 0x1801862D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptDecryptMessage(
        PCRYPT_DECRYPT_MESSAGE_PARA pDecryptPara,
        const BYTE *pbEncryptedBlob,
        DWORD cbEncryptedBlob,
        BYTE *pbDecrypted,
        DWORD *pcbDecrypted,
        PCCERT_CONTEXT *ppXchgCert)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
