/*
 * XREFs of ??_GCInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180172FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180172520 (--1CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadFeedbackEnabled *__fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadFeedbackEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadFeedbackEnabled::~CInputTouchPadFeedbackEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
