/*
 * XREFs of SetupInstallFilesFromInfSectionW @ 0x18019C350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupInstallFilesFromInfSectionW(
        HINF InfHandle,
        HINF LayoutInfHandle,
        HSPFILEQ FileQueue,
        PCWSTR SectionName,
        PCWSTR SourceRootPath,
        UINT CopyFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
