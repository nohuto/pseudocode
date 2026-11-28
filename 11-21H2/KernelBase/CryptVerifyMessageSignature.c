/*
 * XREFs of CryptVerifyMessageSignature @ 0x180159780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptVerifyMessageSignature(
        PCRYPT_VERIFY_MESSAGE_PARA pVerifyPara,
        DWORD dwSignerIndex,
        const BYTE *pbSignedBlob,
        DWORD cbSignedBlob,
        BYTE *pbDecoded,
        DWORD *pcbDecoded,
        PCCERT_CONTEXT *ppSignerCert)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
