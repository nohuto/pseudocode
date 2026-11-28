/*
 * XREFs of SetKeyboardState @ 0x1801A0110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetKeyboardState(LPBYTE lpKeyState)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
