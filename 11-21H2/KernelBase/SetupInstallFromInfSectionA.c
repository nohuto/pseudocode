/*
 * XREFs of SetupInstallFromInfSectionA @ 0x18016EB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupInstallFromInfSectionA(
        HWND Owner,
        HINF InfHandle,
        PCSTR SectionName,
        UINT Flags,
        HKEY RelativeKeyRoot,
        PCSTR SourceRootPath,
        UINT CopyFlags,
        PSP_FILE_CALLBACK_A MsgHandler,
        PVOID Context,
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
