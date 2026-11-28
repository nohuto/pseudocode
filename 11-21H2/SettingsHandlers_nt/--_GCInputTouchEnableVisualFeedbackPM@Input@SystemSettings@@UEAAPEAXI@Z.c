/*
 * XREFs of ??_GCInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180175EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA@XZ @ 0x180175E14 (--1CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::~CInputTouchEnableVisualFeedbackPM(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
