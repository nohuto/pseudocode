/*
 * XREFs of ?get_IsApplicable@ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink *this,
        bool *a2)
{
  unsigned __int8 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, &v4);
  *a2 = v4 == 0;
  return 0LL;
}
