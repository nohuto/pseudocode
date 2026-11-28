/*
 * XREFs of ?GetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA_NXZ @ 0x180200080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::GetValue(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this)
{
  return dword_1803FC304 & 1;
}
