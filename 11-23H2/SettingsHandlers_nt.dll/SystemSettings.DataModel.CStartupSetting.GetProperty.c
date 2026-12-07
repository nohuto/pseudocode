/*
 * XREFs of ?GetProperty@CStartupSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::GetProperty(
        SystemSettings::DataModel::CStartupSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3,
        __int64 a4)
{
  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
