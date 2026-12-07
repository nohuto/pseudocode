/*
 * XREFs of ??_GCInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *__fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        char a2)
{
  SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::~CInputTouchEnableVisualFeedbackPM(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
