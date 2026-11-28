/*
 * XREFs of ?GetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801A40B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadFeedbackEnabled *this)
{
  return (HIDWORD(qword_180389C94) & 0x10000u) >> 16;
}
