/*
 * XREFs of GetDCEx @ 0x1801750D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDC __stdcall GetDCEx(HWND hWnd, HRGN hrgnClip, DWORD flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
