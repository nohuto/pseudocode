/*
 * XREFs of SetupDiGetClassInstallParamsW @ 0x18016DFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetClassInstallParamsW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        PSP_CLASSINSTALL_HEADER ClassInstallParams,
        DWORD ClassInstallParamsSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
