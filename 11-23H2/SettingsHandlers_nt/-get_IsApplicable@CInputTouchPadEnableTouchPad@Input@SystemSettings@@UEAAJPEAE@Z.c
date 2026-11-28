/*
 * XREFs of ?get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801A5080
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801A7B98 (-IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        unsigned __int8 *a2)
{
  bool IsTouchPadPresent; // al
  bool *v3; // rdx

  IsTouchPadPresent = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(this);
  *v3 = IsTouchPadPresent;
  return 0LL;
}
