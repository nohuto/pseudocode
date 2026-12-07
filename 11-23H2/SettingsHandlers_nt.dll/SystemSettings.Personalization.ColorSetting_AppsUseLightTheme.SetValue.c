/*
 * XREFs of ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this,
        char a2)
{
  LOBYTE(this) = a2;
  return SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode((__int64)this);
}
