/*
 * XREFs of CryptMsgOpenToEncode @ 0x1801592D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCRYPTMSG __stdcall CryptMsgOpenToEncode(
        DWORD dwMsgEncodingType,
        DWORD dwFlags,
        DWORD dwMsgType,
        const void *pvMsgEncodeInfo,
        LPSTR pszInnerContentObjID,
        PCMSG_STREAM_INFO pStreamInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
