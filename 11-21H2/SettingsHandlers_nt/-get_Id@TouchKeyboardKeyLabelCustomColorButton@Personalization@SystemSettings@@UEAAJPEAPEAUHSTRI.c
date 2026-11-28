/*
 * XREFs of ?get_Id@TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013D3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TouchKeyboardKeyLabelCustomColorButton::get_Id(
        SystemSettings::Personalization::TouchKeyboardKeyLabelCustomColorButton *this,
        HSTRING *a2)
{
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_keyLabelCustomColorButton",
           0x4Eu,
           a2);
}
