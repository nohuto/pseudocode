/*
 * XREFs of ?GetValue@CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAKXZ @ 0x1802000C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180202CD4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@deta.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadPanSensitivity::GetValue(
        SystemSettings::Input::CInputTouchPadPanSensitivity *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl);
  return dword_1803FC328 / 0xAu;
}
