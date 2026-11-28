/*
 * XREFs of GetWindowThreadProcessId @ 0x1801760F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetWindowThreadProcessId(HWND hWnd, LPDWORD lpdwProcessId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
