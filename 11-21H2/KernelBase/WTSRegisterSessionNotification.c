/*
 * XREFs of WTSRegisterSessionNotification @ 0x18017FBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSRegisterSessionNotification(HWND hWnd, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
