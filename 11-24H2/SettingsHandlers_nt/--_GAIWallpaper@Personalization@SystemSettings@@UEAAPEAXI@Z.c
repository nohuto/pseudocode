/*
 * XREFs of ??_GAIWallpaper@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015E480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AIWallpaper@Personalization@SystemSettings@@UEAA@XZ @ 0x18015D128 (--1AIWallpaper@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::AIWallpaper *__fastcall SystemSettings::Personalization::AIWallpaper::`scalar deleting destructor'(
        SystemSettings::Personalization::AIWallpaper *this,
        char a2)
{
  SystemSettings::Personalization::AIWallpaper::~AIWallpaper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
