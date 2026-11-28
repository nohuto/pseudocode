/*
 * XREFs of ??_GCInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801A5600
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA@XZ @ 0x1801A5574 (--1CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *__fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        char a2)
{
  SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::~CInputTouchEnableVisualFeedbackPM(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
