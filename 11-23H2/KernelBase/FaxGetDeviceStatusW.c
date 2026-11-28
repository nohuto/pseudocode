/*
 * XREFs of FaxGetDeviceStatusW @ 0x18018F770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetDeviceStatusW(HANDLE FaxPortHandle, PFAX_DEVICE_STATUSW *DeviceStatus)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
