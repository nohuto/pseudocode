/*
 * XREFs of ??_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180112780
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18011267C (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_RecentColors *__fastcall SystemSettings::Personalization::ColorSetting_RecentColors::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_RecentColors::~ColorSetting_RecentColors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
