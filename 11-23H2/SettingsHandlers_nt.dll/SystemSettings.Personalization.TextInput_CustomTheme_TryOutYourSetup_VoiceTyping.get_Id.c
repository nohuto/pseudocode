/*
 * XREFs of ?get_Id@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping::get_Id(
        SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Personalize_TextInput_CustomTheme_TryOutYourSetup_VoiceTyping", 0x4Cu, a2);
}
