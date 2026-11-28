/*
 * XREFs of SetupDiCreateDeviceInterfaceRegKeyW @ 0x18019B5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKEY __stdcall SetupDiCreateDeviceInterfaceRegKeyW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVICE_INTERFACE_DATA DeviceInterfaceData,
        DWORD Reserved,
        REGSAM samDesired,
        HINF InfHandle,
        PCWSTR InfSectionName)
{
  RtlSetLastWin32Error(0x7Fu);
  return HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL;
}
