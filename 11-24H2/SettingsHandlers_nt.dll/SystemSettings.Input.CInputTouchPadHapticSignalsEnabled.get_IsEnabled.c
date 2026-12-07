/*
 * XREFs of ?get_IsEnabled@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsEnabled::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadHapticSignalsEnabled *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Input::CInputTouchPadSingleton::IsHapticSignalsSupported(this);
  return 0LL;
}
