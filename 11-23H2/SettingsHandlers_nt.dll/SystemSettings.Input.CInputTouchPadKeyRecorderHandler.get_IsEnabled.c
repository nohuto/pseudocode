/*
 * XREFs of ?get_IsEnabled@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        unsigned __int8 *a2)
{
  char IsTouchPadEnabled; // al
  char *v3; // rdx

  IsTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this);
  *v3 = IsTouchPadEnabled;
  return 0LL;
}
