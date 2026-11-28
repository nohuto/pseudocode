/*
 * XREFs of ?get_Id@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013D330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker::get_Id(
        SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker *this,
        HSTRING *a2)
{
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_BackgroundImagePickerButton",
           0x50u,
           a2);
}
