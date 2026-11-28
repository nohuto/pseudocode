/*
 * XREFs of GetProcessWindowStation @ 0x1801A32D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWINSTA __stdcall GetProcessWindowStation()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
