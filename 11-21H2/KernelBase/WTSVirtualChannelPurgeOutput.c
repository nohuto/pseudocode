/*
 * XREFs of WTSVirtualChannelPurgeOutput @ 0x18017FE70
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
