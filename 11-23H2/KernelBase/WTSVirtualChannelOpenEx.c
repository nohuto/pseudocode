/*
 * XREFs of WTSVirtualChannelOpenEx @ 0x1801AD9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall WTSVirtualChannelOpenEx(DWORD SessionId, LPSTR pVirtualName, DWORD flags)
{
  RtlSetLastWin32Error(0x65Au);
  return 0LL;
}
