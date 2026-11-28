/*
 * XREFs of WcsSetDefaultColorProfile @ 0x180168B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WcsSetDefaultColorProfile(
        WCS_PROFILE_MANAGEMENT_SCOPE scope,
        PCWSTR pDeviceName,
        COLORPROFILETYPE cptColorProfileType,
        COLORPROFILESUBTYPE cpstColorProfileSubType,
        DWORD dwProfileID,
        LPCWSTR pProfileName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
