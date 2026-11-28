/*
 * XREFs of ??_ECSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z @ 0x1800C1AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ @ 0x1800C19E8 (--1CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *__fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::`vector deleting destructor'(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::~CSpeechPersonalizationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
