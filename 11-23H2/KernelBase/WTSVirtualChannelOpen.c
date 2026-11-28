/*
 * XREFs of WTSVirtualChannelOpen @ 0x1801AD990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall WTSVirtualChannelOpen(HANDLE hServer, DWORD SessionId, LPSTR pVirtualName)
{
  RtlSetLastWin32Error(0x65Au);
  return 0LL;
}
