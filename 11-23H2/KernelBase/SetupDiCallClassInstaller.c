/*
 * XREFs of SetupDiCallClassInstaller @ 0x18019B480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiCallClassInstaller(
        DI_FUNCTION InstallFunction,
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
