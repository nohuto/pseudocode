/*
 * XREFs of GetAddrInfoW @ 0x18017E4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall GetAddrInfoW(PCWSTR pNodeName, PCWSTR pServiceName, const ADDRINFOW *pHints, PADDRINFOW *ppResult)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
