/*
 * XREFs of ?GetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x180174A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *this)
{
  return (unsigned __int16)(WORD6(xmmword_1803371C4) & 0x400) >> 10;
}
