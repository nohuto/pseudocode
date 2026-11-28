/*
 * XREFs of ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F6D40
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F6E14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetActionDescription(
        SystemSettings::DataModel::CRestorePCSettings *this,
        struct IInspectable **a2)
{
  unsigned int v4; // r8d
  int v5; // eax
  struct IInspectable **v6; // r8
  wchar_t *v7; // rcx
  int v9; // [rsp+68h] [rbp+10h] BYREF
  char v10; // [rsp+6Ch] [rbp+14h]
  __int64 v11; // [rsp+70h] [rbp+18h]
  char v12; // [rsp+78h] [rbp+20h] BYREF

  *a2 = 0LL;
  v4 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl,
                       &v12);
    v4 = v11;
  }
  v9 = 1;
  v10 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B0D8,
    0x1DC0D68u,
    (v4 >> 8) & 1,
    (v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    1,
    3);
  v5 = CompareStringOrdinal(
         *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
         -1,
         L"SystemSettings_Misc_ResetYourPCActionDescription",
         -1,
         0);
  v7 = L"SystemSettings_Misc_ResetYourPC_ActionDescription";
  if ( v5 != 2 )
    v7 = L"SystemSettings_Misc_RollbackYourPC_PreviewBuild_ActionDescription";
  return SystemSettings::DataModel::GetResourceStringValue(
           (SystemSettings::DataModel *)v7,
           (const unsigned __int16 *)a2,
           v6);
}
