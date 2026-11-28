/*
 * XREFs of ?get_IsApplicable@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180120FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Personalization::ColorSingleton::s_showColorModes;
  return 0LL;
}
