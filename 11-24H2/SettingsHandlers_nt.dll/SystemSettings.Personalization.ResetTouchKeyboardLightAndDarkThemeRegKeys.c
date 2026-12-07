/*
 * XREFs of ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ
 * Callers:
 *     ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 *     ?SetSystemDefaultTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(
        SystemSettings::Personalization *this)
{
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", 0, 0);
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", 0, 0);
}
