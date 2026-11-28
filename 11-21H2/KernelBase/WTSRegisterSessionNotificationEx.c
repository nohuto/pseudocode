/*
 * XREFs of WTSRegisterSessionNotificationEx @ 0x18017CCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSRegisterSessionNotificationEx(HANDLE hServer, HWND hWnd, DWORD dwFlags)
{
  BOOL result; // eax

  RtlSetLastWin32Error(0x7Fu);
  LOBYTE(result) = 0;
  return result;
}
