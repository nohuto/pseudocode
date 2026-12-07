/*
 * XREFs of ??_ECInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *__fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::`vector deleting destructor'(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::~CInkTypePersonalizationSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
