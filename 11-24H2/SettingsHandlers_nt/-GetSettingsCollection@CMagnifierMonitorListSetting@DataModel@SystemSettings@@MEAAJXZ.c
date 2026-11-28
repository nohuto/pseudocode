/*
 * XREFs of ?GetSettingsCollection@CMagnifierMonitorListSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800C99E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::GetSettingsCollection(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(this, 0);
}
