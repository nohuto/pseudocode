/*
 * XREFs of ?IsHapticSignalsApplicable@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180205FA8
 * Callers:
 *     ?get_IsApplicable@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180202F10 (-get_IsApplicable@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsTouchpadFeedbackSupported@?$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802060A4 (-IsTouchpadFeedbackSupported@-$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UI.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsHapticSignalsApplicable(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  char v1; // bl

  v1 = 1;
  if ( (dword_1803FC300 & 1) == 0
    || !(unsigned __int8)winrt::impl::consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings<winrt::Windows::Internal::Devices::Input::IHapticFeedbackSettings>::IsTouchpadFeedbackSupported(stru_1803FC2D8.Data4) )
  {
    return 0;
  }
  return v1;
}
