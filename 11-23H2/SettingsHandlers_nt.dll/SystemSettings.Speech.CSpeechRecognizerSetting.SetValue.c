/*
 * XREFs of ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 *     ??$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerSetting::SetValue(
        SystemSettings::Speech::CSpeechRecognizerSetting *this,
        HSTRING a2)
{
  unsigned int v3; // edi
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp+20h] BYREF

  v5 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SetValue(
         (__int64)this,
         a2);
  v3 = v5;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  SpeechPlatformSettingsTelemetry::SpeechRecognizerRecognizedLanguage<unsigned short const *,long const &>(
    (__int64 *)&StringRawBuffer,
    &v5);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton);
  return v3;
}
