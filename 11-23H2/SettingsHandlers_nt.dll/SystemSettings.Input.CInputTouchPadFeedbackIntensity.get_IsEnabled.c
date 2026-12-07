/*
 * XREFs of ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadFeedbackIntensity *this,
        unsigned __int8 *a2)
{
  char IsPrecisionTouchPadEnabled; // al
  bool *v3; // r8
  bool v4; // cl

  IsPrecisionTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(this);
  v4 = 0;
  if ( IsPrecisionTouchPadEnabled )
  {
    v4 = (qword_180389C94 & 0x1000000000000LL) != 0;
  }
  *v3 = v4;
  return 0LL;
}
