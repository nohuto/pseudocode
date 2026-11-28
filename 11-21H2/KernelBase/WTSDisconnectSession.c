/*
 * XREFs of WTSDisconnectSession @ 0x18017F620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSDisconnectSession(HANDLE hServer, DWORD SessionId, BOOL bWait)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
