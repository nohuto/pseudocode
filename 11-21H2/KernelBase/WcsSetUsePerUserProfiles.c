/*
 * XREFs of WcsSetUsePerUserProfiles @ 0x180168BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WcsSetUsePerUserProfiles(LPCWSTR pDeviceName, DWORD dwDeviceClass, BOOL usePerUserProfiles)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
