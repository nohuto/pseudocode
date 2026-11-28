/*
 * XREFs of ?GetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801A43B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadTapEnabled *this)
{
  return (unsigned __int16)(unk_180389C90 & 0x200) >> 9;
}
