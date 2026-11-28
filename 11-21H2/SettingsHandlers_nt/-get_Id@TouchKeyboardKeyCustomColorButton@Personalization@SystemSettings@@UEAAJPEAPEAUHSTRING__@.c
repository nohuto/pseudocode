/*
 * XREFs of ?get_Id@TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013D3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TouchKeyboardKeyCustomColorButton::get_Id(
        SystemSettings::Personalization::TouchKeyboardKeyCustomColorButton *this,
        HSTRING *a2)
{
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_keyCustomColorButton",
           0x49u,
           a2);
}
