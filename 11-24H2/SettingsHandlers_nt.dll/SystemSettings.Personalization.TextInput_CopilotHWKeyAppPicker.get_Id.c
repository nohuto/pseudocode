/*
 * XREFs of ?get_Id@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::get_Id(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerDialog", 0x40u, a2);
}
