/*
 * XREFs of ??_GColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180109EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAA@XZ @ 0x180109588 (--1ColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_EnableAutoColor *__fastcall SystemSettings::Personalization::ColorSetting_EnableAutoColor::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_EnableAutoColor *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_EnableAutoColor::~ColorSetting_EnableAutoColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
