/*
 * XREFs of GetRawInputDeviceList @ 0x1801A3390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall GetRawInputDeviceList(PRAWINPUTDEVICELIST pRawInputDeviceList, PUINT puiNumDevices, UINT cbSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
