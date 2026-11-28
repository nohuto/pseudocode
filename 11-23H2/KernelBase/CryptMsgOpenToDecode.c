/*
 * XREFs of CryptMsgOpenToDecode @ 0x180186750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCRYPTMSG __stdcall CryptMsgOpenToDecode(
        DWORD dwMsgEncodingType,
        DWORD dwFlags,
        DWORD dwMsgType,
        HCRYPTPROV_LEGACY hCryptProv,
        PCERT_INFO pRecipientInfo,
        PCMSG_STREAM_INFO pStreamInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
