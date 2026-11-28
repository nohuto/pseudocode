/*
 * XREFs of ?_IsSpotlightEnabled@CDesktopWallpaper@@AEAAXPEA_N0@Z @ 0x180131348
 * Callers:
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180130D98 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

void __fastcall CDesktopWallpaper::_IsSpotlightEnabled(CDesktopWallpaper *this, bool *a2, bool *a3)
{
  CDesktopWallpaper *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  *a2 = 0;
  if ( a3 )
    *a3 = 0;
  LODWORD(v5) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
              L"SubscribedContent-88000326Enabled",
              0,
              (int *)&v5) >= 0
    || (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
              L"SubscribedContent-88000325Enabled",
              0,
              (int *)&v5) >= 0 )
  {
    *a2 = (_DWORD)v5 != 0;
    if ( a3 )
      *a3 = 1;
  }
  else
  {
    *a2 = 1;
  }
}
