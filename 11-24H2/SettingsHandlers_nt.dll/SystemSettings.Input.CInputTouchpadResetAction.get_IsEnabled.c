/*
 * XREFs of ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::get_IsEnabled(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(this) ^ 1;
  return 0LL;
}
