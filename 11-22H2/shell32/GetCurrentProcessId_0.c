/*
 * XREFs of GetCurrentProcessId_0 @ 0x1800F08CF
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800D3E80 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
