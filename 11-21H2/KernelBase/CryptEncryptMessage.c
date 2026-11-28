/*
 * XREFs of CryptEncryptMessage @ 0x180158EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptEncryptMessage(
        PCRYPT_ENCRYPT_MESSAGE_PARA pEncryptPara,
        DWORD cRecipientCert,
        PCCERT_CONTEXT rgpRecipientCert[],
        const BYTE *pbToBeEncrypted,
        DWORD cbToBeEncrypted,
        BYTE *pbEncryptedBlob,
        DWORD *pcbEncryptedBlob)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
