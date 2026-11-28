/*
 * XREFs of ?GetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801A4110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadPanEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadPanEnabled *this)
{
  return (unsigned __int8)(unk_180389C90 & 0x80) >> 7;
}
