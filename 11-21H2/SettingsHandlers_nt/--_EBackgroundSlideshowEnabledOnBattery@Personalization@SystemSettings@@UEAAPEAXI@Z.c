/*
 * XREFs of ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1800F8D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8968 (--1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *__fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vector deleting destructor'(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::~BackgroundSlideshowEnabledOnBattery(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
