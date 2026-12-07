/*
 * XREFs of ?get_Id@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WheelPageCrash_36927220@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this,
        HSTRING *a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WheelPageCrash_36927220>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WheelPageCrash_36927220>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return WindowsCreateString(L"SystemSettings_Devices_RadialController_Remove_CustomAppTool_Action", 0x44u, a2);
}
