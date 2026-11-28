/*
 * XREFs of WcsAssociateColorProfileWithDevice @ 0x180196190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WcsAssociateColorProfileWithDevice(
        WCS_PROFILE_MANAGEMENT_SCOPE scope,
        PCWSTR pProfileName,
        PCWSTR pDeviceName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
