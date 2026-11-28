/*
 * XREFs of UnregisterHotKey @ 0x1801A2010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnregisterHotKey(HWND hWnd, int id)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
