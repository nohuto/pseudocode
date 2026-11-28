/*
 * XREFs of FindWindowW @ 0x180174BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall FindWindowW(LPCWSTR lpClassName, LPCWSTR lpWindowName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
