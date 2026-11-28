/*
 * XREFs of UnregisterClassA @ 0x1801A5680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnregisterClassA(LPCSTR lpClassName, HINSTANCE hInstance)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
