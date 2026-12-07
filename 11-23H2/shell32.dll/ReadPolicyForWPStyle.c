/*
 * XREFs of ?ReadPolicyForWPStyle@@YAHPEAK@Z
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall ReadPolicyForWPStyle(unsigned int *a1)
{
  unsigned int v2; // ebx
  int v4; // eax
  unsigned int *v5; // rcx
  char v6; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  if ( SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         L"WallpaperStyle",
         2u,
         pszSrc,
         0x14u) >= 0 )
  {
    v4 = StrToIntW(pszSrc);
    v5 = (unsigned int *)&v6;
    v2 = 1;
    if ( a1 )
    {
      v5 = a1;
    }
    *v5 = v4;
  }
  return v2;
}
