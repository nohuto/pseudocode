/*
 * XREFs of SetupDiEnumDriverInfoW @ 0x18016DEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiEnumDriverInfoW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        DWORD DriverType,
        DWORD MemberIndex,
        PSP_DRVINFO_DATA_W DriverInfoData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
