/*
 * XREFs of ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x18015B7FC
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B0D0 (-Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18015B6B0 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x18015B938 (-ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::ResetTouchKeyboardCustomThemePageRegKeys(
        SystemSettings::Personalization *this)
{
  unsigned int *v1; // r9
  SystemSettings::Personalization *v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
    L"KeyboardBackgroundSolidColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme", L"KeyLabelColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme", L"SuggestionTextColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme", L"KeyColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme", L"KeyTransparency");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
    L"KeyboardBackgroundType");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
    L"KeyboardBackgroundImageOpacity");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
    L"KeyboardBackgroundImageStretchType");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
    L"KeyboardBackgroundImagePath");
  v3 = 0;
  SystemSettings::Personalization::GetRegistryKeyDWORDValue(
    L"Software\\Microsoft\\TabletTip\\1.7",
    L"SelectedThemeIndex",
    (unsigned __int16 *)&v3,
    v1);
  if ( v3 == SystemSettings::Personalization::c_customThemeIndex )
    SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(v2);
}
