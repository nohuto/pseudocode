/*
 * XREFs of WTSUnRegisterSessionNotificationEx @ 0x18017CD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSUnRegisterSessionNotificationEx(HANDLE hServer, HWND hWnd)
{
  BOOL result; // eax

  RtlSetLastWin32Error(0x7Fu);
  LOBYTE(result) = 0;
  return result;
}
