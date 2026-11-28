/*
 * XREFs of CryptSignAndEncryptMessage @ 0x180186A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSignAndEncryptMessage(
        PCRYPT_SIGN_MESSAGE_PARA pSignPara,
        PCRYPT_ENCRYPT_MESSAGE_PARA pEncryptPara,
        DWORD cRecipientCert,
        PCCERT_CONTEXT rgpRecipientCert[],
        const BYTE *pbToBeSignedAndEncrypted,
        DWORD cbToBeSignedAndEncrypted,
        BYTE *pbSignedAndEncryptedBlob,
        DWORD *pcbSignedAndEncryptedBlob)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
