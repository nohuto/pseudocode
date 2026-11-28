/*
 * XREFs of IsWallpaperDisabledByTerminalServerClient @ 0x18020D1CC
 * Callers:
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801842F0 (-IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     GetCurrentProcessId_0 @ 0x18000DA3B (GetCurrentProcessId_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 IsWallpaperDisabledByTerminalServerClient()
{
  unsigned int v0; // ebx
  DWORD CurrentProcessId_0; // eax
  DWORD pSessionId[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(4096) )
  {
    CurrentProcessId_0 = GetCurrentProcessId_0();
    if ( ProcessIdToSessionId(CurrentProcessId_0, pSessionId) )
    {
      if ( StringCchPrintfW(
             (unsigned __int16 *)SubKey,
             0x104uLL,
             (size_t *)L"Remote\\%d\\Control Panel\\Desktop",
             pSessionId[0]) >= 0 )
        return RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Wallpaper", 2u, 0LL, 0LL, 0LL) == 0;
    }
  }
  return v0;
}
