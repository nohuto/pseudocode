/*
 * XREFs of GetWindowDisplayAffinity @ 0x180175F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetWindowDisplayAffinity(HWND hWnd, DWORD *pdwAffinity)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
