/*
 * XREFs of SetupDiGetActualSectionToInstallW @ 0x18019B720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetActualSectionToInstallW(
        HINF InfHandle,
        PCWSTR InfSectionName,
        PWSTR InfSectionWithExt,
        DWORD InfSectionWithExtSize,
        PDWORD RequiredSize,
        PWSTR *Extension)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
