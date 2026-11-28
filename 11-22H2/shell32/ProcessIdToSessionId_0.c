/*
 * XREFs of ProcessIdToSessionId_0 @ 0x1800F0D53
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800D3E80 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
