/*
 * XREFs of GetProcessWindowStation @ 0x180175A30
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
