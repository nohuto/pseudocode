/*
 * XREFs of ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x180545F1C
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180054B64 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z @ 0x180546414 (-_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180561278 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18025AB18 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall WriteWallpaperStyleToReg(int a1)
{
  wchar_t *v1; // rbx
  WCHAR *v2; // r9
  int v3; // ecx
  int v4; // ecx
  __int64 result; // rax

  v1 = (wchar_t *)L"0";
  if ( a1 == 1 )
  {
    v2 = (WCHAR *)L"1";
  }
  else
  {
    v2 = (WCHAR *)L"0";
    if ( a1 )
    {
      v3 = a1 - 2;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == 2 )
            v1 = L"22";
          else
            v1 = L"10";
        }
        else
        {
          v1 = L"6";
        }
      }
      else
      {
        v1 = L"2";
      }
    }
  }
  result = SHRegSetString(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TileWallpaper", (BYTE *)v2);
  if ( (int)result >= 0 )
    return SHRegSetString(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"WallpaperStyle", (BYTE *)v1);
  return result;
}
