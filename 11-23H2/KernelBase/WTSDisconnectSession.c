/*
 * XREFs of WTSDisconnectSession @ 0x1801AD110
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
