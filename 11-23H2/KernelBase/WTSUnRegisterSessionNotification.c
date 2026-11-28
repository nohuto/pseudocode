/*
 * XREFs of WTSUnRegisterSessionNotification @ 0x1801AD900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSUnRegisterSessionNotification(HWND hWnd)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
