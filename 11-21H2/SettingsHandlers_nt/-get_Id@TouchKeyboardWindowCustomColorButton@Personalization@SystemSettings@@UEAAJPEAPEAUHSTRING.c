/*
 * XREFs of ?get_Id@TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013D450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TouchKeyboardWindowCustomColorButton::get_Id(
        SystemSettings::Personalization::TouchKeyboardWindowCustomColorButton *this,
        HSTRING *a2)
{
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_windowCustomColorButton",
           0x4Cu,
           a2);
}
