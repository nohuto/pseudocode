/*
 * XREFs of WTSVirtualChannelQuery @ 0x18017FF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSVirtualChannelQuery(
        HANDLE hChannelHandle,
        WTS_VIRTUAL_CLASS a2,
        PVOID *ppBuffer,
        DWORD *pBytesReturned)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
