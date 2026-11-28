/*
 * XREFs of WTSEnumerateSessionsExA @ 0x1801AD2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateSessionsExA(
        HANDLE hServer,
        DWORD *pLevel,
        DWORD Filter,
        PWTS_SESSION_INFO_1A *ppSessionInfo,
        DWORD *pCount)
{
  if ( ppSessionInfo )
    *ppSessionInfo = 0LL;
  if ( pCount )
    *pCount = 0;
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
