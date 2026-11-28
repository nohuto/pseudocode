/*
 * XREFs of GetCurrentProcessId_0 @ 0x18000DA3B
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18020D1CC (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
