/*
 * XREFs of WTSVirtualChannelRead @ 0x1801ADA20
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
