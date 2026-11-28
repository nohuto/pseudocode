/*
 * XREFs of CryptMsgEncodeAndSignCTL @ 0x180159210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptMsgEncodeAndSignCTL(
        DWORD dwMsgEncodingType,
        PCTL_INFO pCtlInfo,
        PCMSG_SIGNED_ENCODE_INFO pSignInfo,
        DWORD dwFlags,
        BYTE *pbEncoded,
        DWORD *pcbEncoded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
