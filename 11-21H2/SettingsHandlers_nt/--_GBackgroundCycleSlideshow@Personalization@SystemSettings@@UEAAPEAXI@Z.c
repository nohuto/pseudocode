/*
 * XREFs of ??_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1800F8CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8844 (--1BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundCycleSlideshow *__fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundCycleSlideshow::~BackgroundCycleSlideshow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
