/*
 * XREFs of ??_ECInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z @ 0x1800C1A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ @ 0x1800C1960 (--1CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *__fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::`vector deleting destructor'(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::~CInkTypePersonalizationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
