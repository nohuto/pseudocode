/*
 * XREFs of QOSStopTrackingClient @ 0x18019A4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QOSStopTrackingClient(HANDLE QOSHandle, PSOCKADDR DestAddr, DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
