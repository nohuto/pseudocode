/*
 * XREFs of ?get_IsApplicable@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801767D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_AppsTheme *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Personalization::ColorSingleton::s_showColorModes;
  return 0LL;
}
