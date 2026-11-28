/*
 * XREFs of WcsEnumColorProfiles @ 0x180168AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WcsEnumColorProfiles(
        WCS_PROFILE_MANAGEMENT_SCOPE scope,
        PENUMTYPEW pEnumRecord,
        PBYTE pBuffer,
        DWORD dwSize,
        PDWORD pnProfiles)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
