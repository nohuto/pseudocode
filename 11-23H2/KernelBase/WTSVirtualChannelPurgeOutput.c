/*
 * XREFs of WTSVirtualChannelPurgeOutput @ 0x1801AD960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSVirtualChannelPurgeOutput(HANDLE hChannelHandle)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
