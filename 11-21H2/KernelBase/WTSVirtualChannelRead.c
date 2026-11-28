/*
 * XREFs of WTSVirtualChannelRead @ 0x18017FF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSVirtualChannelRead(
        HANDLE hChannelHandle,
        ULONG TimeOut,
        PCHAR Buffer,
        ULONG BufferSize,
        PULONG pBytesRead)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
