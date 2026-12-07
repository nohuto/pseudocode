/*
 * XREFs of ?GetSettingsCollection@CMagnifierMonitorListSetting@DataModel@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::GetSettingsCollection(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(this, 0);
}
