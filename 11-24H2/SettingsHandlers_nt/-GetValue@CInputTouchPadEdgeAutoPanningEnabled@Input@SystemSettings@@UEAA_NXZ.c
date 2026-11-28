/*
 * XREFs of ?GetValue@CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801FFF00
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180202AEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadAutoPanning>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadAutoPanning>::GetImpl'::`2'::impl);
  return (unsigned __int8)(dword_1803FC324 & 4) >> 2;
}
