/*
 * XREFs of WaitForInputIdle @ 0x180194360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WaitForInputIdle(HANDLE hProcess, DWORD dwMilliseconds)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
