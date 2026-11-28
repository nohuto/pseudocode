/*
 * XREFs of GetKeyState @ 0x180174C80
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
