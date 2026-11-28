/*
 * XREFs of ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801DABE0
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180064474 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18060CC10 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060F700 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1806125CC (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1806134FC (-_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::GetPosition(CDesktopWallpaper *this, enum DESKTOP_WALLPAPER_POSITION *a2)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = 2147500035LL;
  if ( a2 )
  {
    v3 = *((_QWORD *)this + 129);
    if ( v3 && (*(_BYTE *)v3 & 4) != 0 )
      *(_DWORD *)a2 = *(_DWORD *)(v3 + 36);
    else
      *(_DWORD *)a2 = *((_DWORD *)this + 10);
    return 0LL;
  }
  return result;
}
