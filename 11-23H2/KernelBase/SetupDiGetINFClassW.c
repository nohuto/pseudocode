/*
 * XREFs of SetupDiGetINFClassW @ 0x18019BB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetINFClassW(
        PCWSTR InfName,
        LPGUID ClassGuid,
        PWSTR ClassName,
        DWORD ClassNameSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
