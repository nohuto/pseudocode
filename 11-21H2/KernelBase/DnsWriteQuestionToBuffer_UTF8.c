/*
 * XREFs of DnsWriteQuestionToBuffer_UTF8 @ 0x18015CFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DnsWriteQuestionToBuffer_UTF8(
        PDNS_MESSAGE_BUFFER pDnsBuffer,
        PDWORD pdwBufferSize,
        PCSTR pszName,
        WORD wType,
        WORD Xid,
        BOOL fRecursionDesired)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
