/*
 * XREFs of RegisterHotKey @ 0x180176E30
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
