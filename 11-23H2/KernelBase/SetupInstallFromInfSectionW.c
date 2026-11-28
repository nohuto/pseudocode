/*
 * XREFs of SetupInstallFromInfSectionW @ 0x18019C3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupInstallFromInfSectionW(
        HWND Owner,
        HINF InfHandle,
        PCWSTR SectionName,
        UINT Flags,
        HKEY RelativeKeyRoot,
        PCWSTR SourceRootPath,
        UINT CopyFlags,
        PSP_FILE_CALLBACK_W MsgHandler,
        PVOID Context,
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
