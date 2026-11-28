/*
 * XREFs of ??_EColorSetting_ColorMode@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B210
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ @ 0x18011AB8C (--1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_ColorMode *__fastcall SystemSettings::Personalization::ColorSetting_ColorMode::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorMode::~ColorSetting_ColorMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
