/*
 * XREFs of SetupDiOpenDevRegKey @ 0x18016E440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKEY __stdcall SetupDiOpenDevRegKey(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        DWORD Scope,
        DWORD HwProfile,
        DWORD KeyType,
        REGSAM samDesired)
{
  RtlSetLastWin32Error(0x7Fu);
  return HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL;
}
