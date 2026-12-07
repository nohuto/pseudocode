/*
 * XREFs of ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetAccentColor@Personalization@SystemSettings@@YAKXZ
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 *     ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z
 *     ?IsLightTheme@Personalization@SystemSettings@@YA_NK@Z
 *     ?RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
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
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       L"AppsUseLightTheme",
                       a4,
                       &v5) )
  {
    return 0;
  }
  result = 1;
  if ( v5 != 1 )
  {
    return 0;
  }
  return result;
}
