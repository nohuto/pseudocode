/*
 * XREFs of ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC
 * Callers:
 *     ?GetNamedValue@TouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013EB90 (-GetNamedValue@TouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetSettingsCollection@TouchKeyboard_ThemeList@Personalization@SystemSettings@@MEAAJXZ @ 0x180140140 (-GetSettingsCollection@TouchKeyboard_ThemeList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x18015B0E8 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ @ 0x18015C330 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ.c)
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x18015DEF8 (-GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x18015DF64 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@K@Z @ 0x18015EF38 (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANK_N@Z @ 0x18015F3BC (-GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANK_N@Z.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKKPEAUHSTRING__@@@Z @ 0x18015F49C (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKKPEAUHSTRING.c)
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

bool __fastcall SystemSettings::Personalization::IsAppLightTheme(SystemSettings::Personalization *this)
{
  bool result; // al
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)SHRegGetBOOL(
                       HKEY_CURRENT_USER,
                       (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       (const WCHAR *)L"AppsUseLightTheme",
                       &v2) )
    return 0;
  result = 1;
  if ( v2 != 1 )
    return 0;
  return result;
}
