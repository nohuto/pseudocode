/*
 * XREFs of ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  return (dword_180389C90 & 0x40) != 0 || (dword_180389C90 & 0x10) != 0;
}
