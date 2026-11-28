/*
 * XREFs of ?SetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180056870
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005655C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display@@@det.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::SetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *((_BYTE *)this + 232) = a2 ^ 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *, SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
