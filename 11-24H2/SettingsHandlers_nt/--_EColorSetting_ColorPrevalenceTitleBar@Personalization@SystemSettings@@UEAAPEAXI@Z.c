/*
 * XREFs of ??_EColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180171110
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAA@XZ @ 0x180170A54 (--1ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *__fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::~ColorSetting_ColorPrevalenceTitleBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
