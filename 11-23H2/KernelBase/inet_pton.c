/*
 * XREFs of inet_pton @ 0x1801AC820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall inet_pton(INT Family, PCSTR pszAddrString, PVOID pAddrBuf)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
