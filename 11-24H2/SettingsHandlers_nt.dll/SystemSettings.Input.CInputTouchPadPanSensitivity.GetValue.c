/*
 * XREFs of ?GetValue@CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadPanSensitivity::GetValue(
        SystemSettings::Input::CInputTouchPadPanSensitivity *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl);
  return dword_1803FC328 / 0xAu;
}
