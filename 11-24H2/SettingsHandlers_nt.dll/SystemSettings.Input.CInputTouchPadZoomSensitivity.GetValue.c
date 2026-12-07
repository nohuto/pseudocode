/*
 * XREFs of ?GetValue@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadZoomSensitivity::GetValue(
        SystemSettings::Input::CInputTouchPadZoomSensitivity *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl);
  return dword_1803FC32C / 0xAu;
}
