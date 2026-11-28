/*
 * XREFs of SetupDiCreateDeviceInfoList @ 0x18016DCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDEVINFO __stdcall SetupDiCreateDeviceInfoList(const GUID *ClassGuid, HWND hwndParent)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HDEVINFO)-1LL;
}
