/*
 * XREFs of UnregisterClassW @ 0x1801A56B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnregisterClassW(LPCWSTR lpClassName, HINSTANCE hInstance)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
