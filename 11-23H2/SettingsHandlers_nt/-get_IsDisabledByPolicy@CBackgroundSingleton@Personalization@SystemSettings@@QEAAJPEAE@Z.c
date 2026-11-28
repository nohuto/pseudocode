/*
 * XREFs of ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180182528
 * Callers:
 *     ?get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180115660 (-get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180182564 (-get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     ?IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ @ 0x180181D3C (-IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        char *a2)
{
  SystemSettings::Personalization::CBackgroundSingleton *v3; // rcx
  char IsWallpaperSetToFixedWallpaper; // al

  if ( SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    IsWallpaperSetToFixedWallpaper = 1;
  }
  else
  {
    *a2 = 0;
    IsWallpaperSetToFixedWallpaper = SystemSettings::Personalization::CBackgroundSingleton::IsWallpaperSetToFixedWallpaper(v3);
  }
  *a2 = IsWallpaperSetToFixedWallpaper;
  return 0LL;
}
