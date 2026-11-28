/*
 * XREFs of WTSVirtualChannelWrite @ 0x18017FF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSVirtualChannelWrite(HANDLE hChannelHandle, PCHAR Buffer, ULONG Length, PULONG pBytesWritten)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
