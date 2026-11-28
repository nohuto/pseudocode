/*
 * XREFs of ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18018DC70
 * Callers:
 *     ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ @ 0x180160E3C (--0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166BF0 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180167830 (-GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801692D0 (-GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x180169F00 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboar.c)
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801747D0 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018C7D8 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GetAccentColor@Personalization@SystemSettings@@YAKXZ @ 0x18018CD54 (-GetAccentColor@Personalization@SystemSettings@@YAKXZ.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x18018CEE4 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z @ 0x18018D638 (-GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018D6D0 (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?IsLightTheme@Personalization@SystemSettings@@YA_NK@Z @ 0x18018DCB8 (-IsLightTheme@Personalization@SystemSettings@@YA_NK@Z.c)
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18018EA80 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x180191070 (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801917B0 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x180192E30 (-GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x180192E98 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056654 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall SystemSettings::Personalization::IsAppLightTheme(
        SystemSettings::Personalization *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  bool result; // al
  int v5; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       (const WCHAR *)L"AppsUseLightTheme",
                       a4,
                       &v5) )
    return 0;
  result = 1;
  if ( v5 != 1 )
    return 0;
  return result;
}
