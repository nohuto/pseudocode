/*
 * XREFs of ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 * Callers:
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ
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
