/*
 * XREFs of WTSLogoffSession @ 0x1801AD4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSLogoffSession(HANDLE hServer, DWORD SessionId, BOOL bWait)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
