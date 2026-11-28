/*
 * XREFs of CryptVerifyDetachedMessageSignature @ 0x180159750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptVerifyDetachedMessageSignature(
        PCRYPT_VERIFY_MESSAGE_PARA pVerifyPara,
        DWORD dwSignerIndex,
        const BYTE *pbDetachedSignBlob,
        DWORD cbDetachedSignBlob,
        DWORD cToBeSigned,
        const BYTE *rgpbToBeSigned[],
        DWORD rgcbToBeSigned[],
        PCCERT_CONTEXT *ppSignerCert)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
