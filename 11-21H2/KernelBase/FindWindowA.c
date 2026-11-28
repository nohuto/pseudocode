/*
 * XREFs of FindWindowA @ 0x180174B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall FindWindowA(LPCSTR lpClassName, LPCSTR lpWindowName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
