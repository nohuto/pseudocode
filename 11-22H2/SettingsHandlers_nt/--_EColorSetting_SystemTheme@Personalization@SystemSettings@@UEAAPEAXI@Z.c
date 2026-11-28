/*
 * XREFs of ??_EColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x18011AEB4 (--1ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_SystemTheme *__fastcall SystemSettings::Personalization::ColorSetting_SystemTheme::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_SystemTheme *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_SystemTheme::~ColorSetting_SystemTheme(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
