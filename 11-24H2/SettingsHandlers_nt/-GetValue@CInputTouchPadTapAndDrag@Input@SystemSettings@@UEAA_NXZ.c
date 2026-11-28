/*
 * XREFs of ?GetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA_NXZ @ 0x180200540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::GetValue(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this)
{
  return (unsigned __int8)(dword_1803FC304 & 8) >> 3;
}
