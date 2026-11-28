/*
 * XREFs of ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206010
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180202FA0 (-get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203000 (-get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203070 (-get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203090 (-get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203170 (-get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1802031B0 (-get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1802032C0 (-get_IsEnabled@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180205FDC (-IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206060 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206088 (-IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool IsTouchPadPresent; // al
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  char v3; // dl

  IsTouchPadPresent = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(this);
  v3 = 0;
  if ( IsTouchPadPresent
    && SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v2)
    && byte_1803FC2F0 == v3 )
  {
    return 1;
  }
  return v3;
}
