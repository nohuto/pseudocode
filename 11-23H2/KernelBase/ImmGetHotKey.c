/*
 * XREFs of ImmGetHotKey @ 0x180193E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmGetHotKey(DWORD a1, LPUINT lpuModifiers, LPUINT lpuVKey, LPHKL phKL)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
