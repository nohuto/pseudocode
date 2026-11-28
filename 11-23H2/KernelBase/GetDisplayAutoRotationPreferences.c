/*
 * XREFs of GetDisplayAutoRotationPreferences @ 0x1801A2A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetDisplayAutoRotationPreferences(ORIENTATION_PREFERENCE *pOrientation)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
