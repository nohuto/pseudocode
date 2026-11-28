/*
 * XREFs of UpdateDriverForPlugAndPlayDevicesW @ 0x180169090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UpdateDriverForPlugAndPlayDevicesW(
        HWND hwndParent,
        LPCWSTR HardwareId,
        LPCWSTR FullInfPath,
        DWORD InstallFlags,
        PBOOL bRebootRequired)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
