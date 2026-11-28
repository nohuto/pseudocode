/*
 * XREFs of FaxGetDeviceStatusA @ 0x180162070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetDeviceStatusA(HANDLE FaxPortHandle, PFAX_DEVICE_STATUSA *DeviceStatus)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
