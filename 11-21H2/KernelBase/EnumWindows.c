/*
 * XREFs of EnumWindows @ 0x180174AD0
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
