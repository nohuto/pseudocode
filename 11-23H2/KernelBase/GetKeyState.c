/*
 * XREFs of GetKeyState @ 0x1801A24F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SHORT __stdcall GetKeyState(int nVirtKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
