/*
 * XREFs of ProcessIdToSessionId_0 @ 0x1800F1053
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800BBFD0 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
