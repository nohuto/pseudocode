/*
 * XREFs of ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801E8380
 * Callers:
 *     ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ @ 0x1801BE388 (--0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2710 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C3430 (-GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801C4FD0 (-GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x1801C5E70 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboar.c)
 *     ?RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x1801C7CD0 (-RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D0180 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801E6F60 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GetAccentColor@Personalization@SystemSettings@@YAKXZ @ 0x1801E74A4 (-GetAccentColor@Personalization@SystemSettings@@YAKXZ.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x1801E7624 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z @ 0x1801E7D88 (-GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801E7E40 (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?IsLightTheme@Personalization@SystemSettings@@YA_NK@Z @ 0x1801E83CC (-IsLightTheme@Personalization@SystemSettings@@YA_NK@Z.c)
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ @ 0x1801E91C4 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1801EB474 (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801EBBE4 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x1801ECD54 (-GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x1801ECDC4 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180099890 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall SystemSettings::Personalization::IsAppLightTheme(
        SystemSettings::Personalization *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  bool result; // al
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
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
