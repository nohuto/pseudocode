/*
 * XREFs of CryptSignMessage @ 0x180186A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSignMessage(
        PCRYPT_SIGN_MESSAGE_PARA pSignPara,
        BOOL fDetachedSignature,
        DWORD cToBeSigned,
        const BYTE *rgpbToBeSigned[],
        DWORD rgcbToBeSigned[],
        BYTE *pbSignedBlob,
        DWORD *pcbSignedBlob)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
