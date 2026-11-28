/*
 * XREFs of SetupDiBuildClassInfoListExW @ 0x180188E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiBuildClassInfoListExW(
        DWORD Flags,
        LPGUID ClassGuidList,
        DWORD ClassGuidListSize,
        PDWORD RequiredSize,
        PCWSTR MachineName,
        PVOID Reserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
