/*
 * XREFs of ??_EColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAA@XZ @ 0x18011AD58 (--1ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_EnableTransparency *__fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_EnableTransparency::~ColorSetting_EnableTransparency(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
