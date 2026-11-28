/*
 * XREFs of WcsGetDefaultColorProfile @ 0x180168B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WcsGetDefaultColorProfile(
        WCS_PROFILE_MANAGEMENT_SCOPE scope,
        PCWSTR pDeviceName,
        COLORPROFILETYPE cptColorProfileType,
        COLORPROFILESUBTYPE cpstColorProfileSubType,
        DWORD dwProfileID,
        DWORD cbProfileName,
        LPWSTR pProfileName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
