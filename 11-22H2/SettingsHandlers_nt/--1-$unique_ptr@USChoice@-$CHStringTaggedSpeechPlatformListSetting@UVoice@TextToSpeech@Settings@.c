/*
 * XREFs of ??1?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800C5618
 * Callers:
 *     ??1?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@UEAA@XZ @ 0x1800C554C (--1-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speec.c)
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C7300 (-_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C7790 (-_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault_::_1_::dtor$4 @ 0x1802672AE (_SystemSettings--Speech--CSpeechRecognizerSetting--_initializeChoicesAndDefault_--_1_--dtor$4.c)
 *     _SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault_::_1_::dtor$4 @ 0x1802672F6 (_SystemSettings--Speech--CTextToSpeechVoiceSetting--_initializeChoicesAndDefault_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1SChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@QEAA@XZ @ 0x1800C5710 (--1SChoice@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform.c)
 */

void __fastcall std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>::~unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>(
        _QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice::~SChoice(*a1);
    operator delete(v1);
  }
}
