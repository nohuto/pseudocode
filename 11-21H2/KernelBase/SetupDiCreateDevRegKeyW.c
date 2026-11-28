/*
 * XREFs of SetupDiCreateDevRegKeyW @ 0x18016DCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKEY __stdcall SetupDiCreateDevRegKeyW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        DWORD Scope,
        DWORD HwProfile,
        DWORD KeyType,
        HINF InfHandle,
        PCWSTR InfSectionName)
{
  RtlSetLastWin32Error(0x7Fu);
  return HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL;
}
