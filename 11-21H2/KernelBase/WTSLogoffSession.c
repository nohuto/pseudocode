/*
 * XREFs of WTSLogoffSession @ 0x18017F9C0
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
