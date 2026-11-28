/*
 * XREFs of SetupQueryInfOriginalFileInformationW @ 0x18019C530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupQueryInfOriginalFileInformationW(
        PSP_INF_INFORMATION InfInformation,
        UINT InfIndex,
        PSP_ALTPLATFORM_INFO AlternatePlatformInfo,
        PSP_ORIGINAL_FILE_INFO_W OriginalFileInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
