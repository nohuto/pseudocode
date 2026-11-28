/*
 * XREFs of SetCoalescableTimer @ 0x1801A4A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT_PTR __stdcall SetCoalescableTimer(
        HWND hWnd,
        UINT_PTR nIDEvent,
        UINT uElapse,
        TIMERPROC lpTimerFunc,
        ULONG uToleranceDelay)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
