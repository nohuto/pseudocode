/*
 * XREFs of FindWindowW @ 0x1801A2430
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
