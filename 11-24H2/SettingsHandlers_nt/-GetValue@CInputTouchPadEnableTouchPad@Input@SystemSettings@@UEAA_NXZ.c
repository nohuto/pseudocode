/*
 * XREFs of ?GetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA_NXZ @ 0x1801FFF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::GetValue(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this)
{
  return SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this);
}
