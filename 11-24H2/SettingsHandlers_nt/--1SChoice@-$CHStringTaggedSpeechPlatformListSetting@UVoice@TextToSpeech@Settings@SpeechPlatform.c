/*
 * XREFs of ??1SChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@QEAA@XZ @ 0x18011DC08
 * Callers:
 *     ??1?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18011DA0C (--1-$unique_ptr@USChoice@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice::~SChoice(
        HSTRING *a1)
{
  HRESULT result; // eax

  WindowsDeleteString(a1[2]);
  a1[2] = 0LL;
  WindowsDeleteString(a1[1]);
  a1[1] = 0LL;
  result = WindowsDeleteString(*a1);
  *a1 = 0LL;
  return result;
}
