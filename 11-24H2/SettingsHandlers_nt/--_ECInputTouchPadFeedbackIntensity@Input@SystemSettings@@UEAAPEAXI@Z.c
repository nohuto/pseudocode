/*
 * XREFs of ??_ECInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801FD0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAA@XZ @ 0x1801FC2E8 (--1CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadFeedbackIntensity *__fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadFeedbackIntensity *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadFeedbackIntensity::~CInputTouchPadFeedbackIntensity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
