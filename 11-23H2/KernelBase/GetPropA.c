/*
 * XREFs of GetPropA @ 0x1801A3300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetPropA(HWND hWnd, LPCSTR lpString)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
