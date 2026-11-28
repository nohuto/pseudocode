/*
 * XREFs of EnumWindows @ 0x1801A2340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumWindows(WNDENUMPROC lpEnumFunc, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
