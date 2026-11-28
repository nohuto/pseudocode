/*
 * XREFs of SetupDiCreateDeviceInfoListExW @ 0x18016DD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDEVINFO __stdcall SetupDiCreateDeviceInfoListExW(
        const GUID *ClassGuid,
        HWND hwndParent,
        PCWSTR MachineName,
        PVOID Reserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HDEVINFO)-1LL;
}
