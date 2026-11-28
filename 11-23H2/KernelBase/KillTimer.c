/*
 * XREFs of KillTimer @ 0x1801A3D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall KillTimer(HWND hWnd, UINT_PTR uIDEvent)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
