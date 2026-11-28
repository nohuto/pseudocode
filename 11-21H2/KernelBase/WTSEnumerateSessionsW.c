/*
 * XREFs of WTSEnumerateSessionsW @ 0x18017F880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateSessionsW(
        HANDLE hServer,
        DWORD Reserved,
        DWORD Version,
        PWTS_SESSION_INFOW *ppSessionInfo,
        DWORD *pCount)
{
  if ( ppSessionInfo )
    *ppSessionInfo = 0LL;
  if ( pCount )
    *pCount = 0;
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
