/*
 * XREFs of EnumChildWindows @ 0x1801A2130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumChildWindows(HWND hWndParent, WNDENUMPROC lpEnumFunc, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
