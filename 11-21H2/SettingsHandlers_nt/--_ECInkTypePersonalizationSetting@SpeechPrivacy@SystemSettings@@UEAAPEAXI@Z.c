/*
 * XREFs of ??_ECInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z @ 0x1800BFC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ @ 0x1800BFACC (--1CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::~CInkTypePersonalizationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
