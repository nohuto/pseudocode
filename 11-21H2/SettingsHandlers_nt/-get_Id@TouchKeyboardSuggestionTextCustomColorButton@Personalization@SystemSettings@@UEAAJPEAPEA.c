/*
 * XREFs of ?get_Id@TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013D420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TouchKeyboardSuggestionTextCustomColorButton::get_Id(
        SystemSettings::Personalization::TouchKeyboardSuggestionTextCustomColorButton *this,
        HSTRING *a2)
{
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_suggestionTextCustomColorButton",
           0x54u,
           a2);
}
