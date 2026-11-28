/*
 * XREFs of ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1800F8D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8A08 (--1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundSlideshowShuffle *__fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundSlideshowShuffle::~BackgroundSlideshowShuffle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
