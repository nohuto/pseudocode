/*
 * XREFs of ??_ECSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *__fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::`vector deleting destructor'(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::~CSpeechPersonalizationSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
