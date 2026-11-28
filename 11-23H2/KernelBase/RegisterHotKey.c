/*
 * XREFs of RegisterHotKey @ 0x1801A4700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall RegisterHotKey(HWND hWnd, int id, UINT fsModifiers, UINT vk)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
