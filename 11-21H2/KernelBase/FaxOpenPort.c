/*
 * XREFs of FaxOpenPort @ 0x180162760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxOpenPort(HANDLE FaxHandle, DWORD DeviceId, DWORD Flags, LPHANDLE FaxPortHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
