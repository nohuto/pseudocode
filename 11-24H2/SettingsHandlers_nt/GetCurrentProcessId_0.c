/*
 * XREFs of GetCurrentProcessId_0 @ 0x18005EEC5
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18004486C (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
