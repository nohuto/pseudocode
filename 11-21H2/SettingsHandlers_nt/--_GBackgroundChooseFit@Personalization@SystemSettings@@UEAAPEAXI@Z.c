/*
 * XREFs of ??_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1800F8C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8628 (--1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundChooseFit *__fastcall SystemSettings::Personalization::BackgroundChooseFit::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundChooseFit::~BackgroundChooseFit(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
