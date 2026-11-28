/*
 * XREFs of ??_GColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180109D30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAA@XZ @ 0x180109134 (--1ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_AccentColorMode *__fastcall SystemSettings::Personalization::ColorSetting_AccentColorMode::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_AccentColorMode *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AccentColorMode::~ColorSetting_AccentColorMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
