/*
 * XREFs of ??_EColorSetting_CustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorSetting_CustomColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18011ACD8 (--1ColorSetting_CustomColors@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_CustomColors *__fastcall SystemSettings::Personalization::ColorSetting_CustomColors::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_CustomColors::~ColorSetting_CustomColors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
