/*
 * XREFs of GetCurrentHwProfileW @ 0x180152560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetCurrentHwProfileW(LPHW_PROFILE_INFOW lpHwProfileInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
