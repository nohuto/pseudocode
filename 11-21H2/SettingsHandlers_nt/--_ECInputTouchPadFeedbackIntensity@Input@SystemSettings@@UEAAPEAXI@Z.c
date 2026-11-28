/*
 * XREFs of ??_ECInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180172FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAA@XZ @ 0x1801725C0 (--1CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAA@XZ.c)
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
