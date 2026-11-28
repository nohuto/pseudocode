/*
 * XREFs of DnsWriteQuestionToBuffer_W @ 0x18015D010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DnsWriteQuestionToBuffer_W(
        PDNS_MESSAGE_BUFFER pDnsBuffer,
        PDWORD pdwBufferSize,
        PCWSTR pszName,
        WORD wType,
        WORD Xid,
        BOOL fRecursionDesired)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
