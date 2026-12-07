/*
 * XREFs of ??_GColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::~ColorSetting_AppsUseLightTheme(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
