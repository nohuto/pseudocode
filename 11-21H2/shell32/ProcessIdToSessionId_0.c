/*
 * XREFs of ProcessIdToSessionId_0 @ 0x18010B610
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180054CC0 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
