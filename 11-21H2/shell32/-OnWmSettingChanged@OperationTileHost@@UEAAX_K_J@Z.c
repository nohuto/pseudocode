/*
 * XREFs of ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z @ 0x180373C80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180375A14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@.c)
 */

void __fastcall OperationTileHost::OnWmSettingChanged(OperationTileHost *this, unsigned __int64 a2, __int64 a3)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl,
    0LL);
  DirectUI::HWNDElement::OnWmSettingChanged(this, a2, a3);
}
