/*
 * XREFs of WcsGetDefaultColorProfileSize @ 0x180196250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WcsGetDefaultColorProfileSize(
        WCS_PROFILE_MANAGEMENT_SCOPE scope,
        PCWSTR pDeviceName,
        COLORPROFILETYPE cptColorProfileType,
        COLORPROFILESUBTYPE cpstColorProfileSubType,
        DWORD dwProfileID,
        PDWORD pcbProfileName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
