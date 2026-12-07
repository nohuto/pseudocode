/*
 * XREFs of ?get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        unsigned __int8 *a2)
{
  bool HasEnableControl; // al
  bool *v3; // rdx
  bool v4; // cl

  HasEnableControl = SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(this);
  v4 = 0;
  if ( HasEnableControl )
  {
    v4 = stru_180389C78.Data4[0] == 0;
  }
  *v3 = v4;
  return 0LL;
}
