/*
 * XREFs of ??1?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@UEAA@XZ
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ
 *     _SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault_::_1_::dtor$4
 *     _SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault_::_1_::dtor$4
 * Callees:
 *     ??1SChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>::~unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>(
        HSTRING **a1)
{
  HSTRING *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice::~SChoice(*a1);
    operator delete(v1);
  }
}
