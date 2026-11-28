/*
 * XREFs of SetClassLongW @ 0x1801A49A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetClassLongW(HWND hWnd, int nIndex, LONG dwNewLong)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
