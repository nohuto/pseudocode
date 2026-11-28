/*
 * XREFs of SetupInstallServicesFromInfSectionExW @ 0x18019C3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupInstallServicesFromInfSectionExW(
        HINF InfHandle,
        PCWSTR SectionName,
        DWORD Flags,
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        PVOID Reserved1,
        PVOID Reserved2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
