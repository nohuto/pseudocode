/*
 * XREFs of ?GetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801749E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadTapEnabled *this)
{
  return (unsigned __int16)(WORD6(xmmword_1803371C4) & 0x200) >> 9;
}
