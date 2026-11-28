/*
 * XREFs of SetGestureConfig @ 0x1801772B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetGestureConfig(HWND hwnd, DWORD dwReserved, UINT cIDs, PGESTURECONFIG pGestureConfig, UINT cbSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
