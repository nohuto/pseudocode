/*
 * XREFs of ??_EColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180171010
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x18017084C (--1ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_AppsTheme *__fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_AppsTheme *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AppsTheme::~ColorSetting_AppsTheme(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
