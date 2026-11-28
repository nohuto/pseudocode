/*
 * XREFs of AdjustWindowRectEx @ 0x1801A1230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AdjustWindowRectEx(LPRECT lpRect, DWORD dwStyle, BOOL bMenu, DWORD dwExStyle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
