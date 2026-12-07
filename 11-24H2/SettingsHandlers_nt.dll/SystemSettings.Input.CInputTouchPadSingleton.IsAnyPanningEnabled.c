/*
 * XREFs of ?IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsAnyPanningEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl);
  if ( (dword_1803FC304 & 0x80u) != 0 )
  {
    return 1;
  }
  result = 0;
  if ( dword_1803FC330 )
  {
    return 1;
  }
  return result;
}
