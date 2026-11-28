/*
 * XREFs of EnumDesktopWindows @ 0x1801A2190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumDesktopWindows(HDESK hDesktop, WNDENUMPROC lpfn, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
