/*
 * XREFs of ?get_Id@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::get_Id(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_SaveButton", 0x3Fu, a2);
}
