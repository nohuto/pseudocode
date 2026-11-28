/*
 * XREFs of ?IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180205FDC
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1802030D0 (-get_IsEnabled@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206010 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTouchpadFeedbackSupported@?$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802060A4 (-IsTouchpadFeedbackSupported@-$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UI.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsHapticSignalsSupported(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  char v1; // bl

  v1 = 0;
  if ( SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(this) )
    return (unsigned __int8)winrt::impl::consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings<winrt::Windows::Internal::Devices::Input::IHapticFeedbackSettings>::IsTouchpadFeedbackSupported(stru_1803FC2D8.Data4) != 0;
  return v1;
}
