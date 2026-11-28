/*
 * XREFs of ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801759F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180178578 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadFeedbackIntensity *this,
        unsigned __int8 *a2)
{
  bool IsPrecisionTouchPadEnabled; // al
  bool *v3; // r10
  bool v4; // cl

  IsPrecisionTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(this);
  v4 = 0;
  if ( IsPrecisionTouchPadEnabled )
    v4 = (qword_1803371D4 & 0x1000000000000LL) != 0;
  *v3 = v4;
  return 0LL;
}
