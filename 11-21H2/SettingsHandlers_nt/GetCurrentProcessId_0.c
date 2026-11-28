/*
 * XREFs of GetCurrentProcessId_0 @ 0x18001037F
 * Callers:
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801450CC (-IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
