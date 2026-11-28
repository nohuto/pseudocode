/*
 * XREFs of InetPtonW @ 0x1801AC040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall InetPtonW(INT Family, PCWSTR pszAddrString, PVOID pAddrBuf)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
