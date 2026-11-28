/*
 * XREFs of ?HandleNotification@CPITRToggle@DataModel@SystemSettings@@UEAAXW4PITREvent@23@@Z @ 0x18014BDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::DataModel::CPITRToggle::HandleNotification()
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
}
