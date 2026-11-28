/*
 * XREFs of ??_GPauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015E7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAA@XZ @ 0x18015D9A8 (--1PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *__fastcall SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::`scalar deleting destructor'(
        SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *this,
        char a2)
{
  SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::~PauseAnimatedWallpaperSpotlight(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
