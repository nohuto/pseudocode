/*
 * XREFs of ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180054D18
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800541C0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800549A0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180054B64 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x180546180 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18055B360 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall ReadPolicyForWPStyle(unsigned int *a1)
{
  unsigned int v2; // ebx
  int v4; // eax
  unsigned int *v5; // rcx
  char v6; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  if ( (int)SHRegGetStringEx(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
              L"WallpaperStyle",
              2,
              pszSrc,
              0x14u) >= 0 )
  {
    v4 = StrToIntW(pszSrc);
    v5 = (unsigned int *)&v6;
    v2 = 1;
    if ( a1 )
      v5 = a1;
    *v5 = v4;
  }
  return v2;
}
