/*
 * XREFs of ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x18015B938
 * Callers:
 *     ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x18015B7FC (-ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x18015BC58 (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z @ 0x18016002C (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(
        SystemSettings::Personalization *this)
{
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
    L"KeyboardBackgroundSolidColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", L"KeyLabelColor");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
    L"SuggestionTextColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", L"KeyColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", L"KeyTransparency");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
    L"KeyboardBackgroundGradientColorTop");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
    L"KeyboardBackgroundGradientColorBottom");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", L"AccentColor");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
    L"KeyboardBackgroundImagePath");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
    L"KeyboardBackgroundType");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", L"HasBorder");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", L"BorderColor");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
    L"KeyboardBackgroundImageOpacity");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
    L"KeyboardBackgroundImageStretchType");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", L"ThemeOverride");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    L"KeyboardBackgroundSolidColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", L"KeyLabelColor");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    L"SuggestionTextColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", L"KeyColor");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", L"KeyTransparency");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    L"KeyboardBackgroundGradientColorTop");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    L"KeyboardBackgroundGradientColorBottom");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", L"AccentColor");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    L"KeyboardBackgroundImagePath");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    L"KeyboardBackgroundType");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", L"HasBorder");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", L"BorderColor");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    L"KeyboardBackgroundImageOpacity");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    L"KeyboardBackgroundImageStretchType");
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", L"ThemeOverride");
}
