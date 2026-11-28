/*
 * XREFs of SendInput @ 0x1801A48B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall SendInput(UINT cInputs, LPINPUT pInputs, int cbSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
