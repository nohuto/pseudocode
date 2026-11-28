/*
 * XREFs of ?GetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x180174590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadFeedbackEnabled *this)
{
  return (HIDWORD(qword_1803371D4) & 0x10000u) >> 16;
}
