/*
 * XREFs of ?SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z @ 0x1800C7170
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z @ 0x1800C4FF4 (--$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z.c)
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z @ 0x1800C53C8 (--$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::SetValue(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this,
        int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2 - 10;
  v5 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::TextToSpeech::Speed>(&v4);
  v2 = v5;
  SpeechPlatformSettingsTelemetry::TextToSpeechSpeed<unsigned long &,long const &>(&v4, (int *)&v5);
  return v2;
}
