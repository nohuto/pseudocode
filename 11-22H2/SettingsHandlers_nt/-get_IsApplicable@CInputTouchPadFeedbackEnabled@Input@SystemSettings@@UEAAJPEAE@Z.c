/*
 * XREFs of ?get_IsApplicable@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801A50A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadFeedbackEnabled *this,
        unsigned __int8 *a2)
{
  *a2 = (unsigned __int8)(BYTE4(qword_180389C94) & 0x80) >> 7;
  return 0LL;
}
