/*
 * XREFs of ??_GAnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::~AnimatedWallpaperDesktopSpotlight(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
