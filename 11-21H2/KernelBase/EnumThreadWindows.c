/*
 * XREFs of EnumThreadWindows @ 0x180174AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumThreadWindows(DWORD dwThreadId, WNDENUMPROC lpfn, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
