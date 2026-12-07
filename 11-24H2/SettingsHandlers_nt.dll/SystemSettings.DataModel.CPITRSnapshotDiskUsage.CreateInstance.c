/*
 * XREFs of ?CreateInstance@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCPITRSnapshotDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const struct SystemSettings::DataModel::SettingDBItem *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  return Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CPITRSnapshotDiskUsage,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
           a2,
           &v4);
}
