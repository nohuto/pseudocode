/*
 * XREFs of ?get_Id@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove::get_Id(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *this,
        HSTRING *a2)
{
  return WindowsCreateString(
           L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_BackgroundImagePickerRemoveButton",
           0x56u,
           a2);
}
