/*
 * XREFs of SetupDiSetClassInstallParamsW @ 0x18019BDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiSetClassInstallParamsW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        PSP_CLASSINSTALL_HEADER ClassInstallParams,
        DWORD ClassInstallParamsSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
