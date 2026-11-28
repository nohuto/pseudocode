/*
 * XREFs of ??_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x18011DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@UEAA@XZ @ 0x18011D934 (--1-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speec.c)
 */

SystemSettings::Speech::CTextToSpeechVoiceSetting *__fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::`scalar deleting destructor'(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this,
        char a2)
{
  SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::~CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
