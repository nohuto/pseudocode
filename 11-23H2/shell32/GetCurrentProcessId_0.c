/*
 * XREFs of GetCurrentProcessId_0 @ 0x1800F0BCF
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800BBFD0 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
