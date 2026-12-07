/*
 * XREFs of ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::OnSingletonInit(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        bool *a2,
        bool *a3)
{
  return SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
           (SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *)((char *)this + 168),
           a2,
           a3);
}
