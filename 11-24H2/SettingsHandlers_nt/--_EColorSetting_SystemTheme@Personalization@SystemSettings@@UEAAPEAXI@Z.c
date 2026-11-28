/*
 * XREFs of ??_EColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180171250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x180170CE8 (--1ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAA@XZ.c)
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
