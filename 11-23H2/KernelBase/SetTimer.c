/*
 * XREFs of SetTimer @ 0x1801A4FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT_PTR __stdcall SetTimer(HWND hWnd, UINT_PTR nIDEvent, UINT uElapse, TIMERPROC lpTimerFunc)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
