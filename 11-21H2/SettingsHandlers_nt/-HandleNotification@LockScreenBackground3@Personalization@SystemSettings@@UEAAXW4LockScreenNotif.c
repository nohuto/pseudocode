/*
 * XREFs of ?HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z @ 0x18011C7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011AE0C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@AEAA-.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenBackground3::HandleNotification(__int64 a1, int a2)
{
  __int64 v2; // r8
  unsigned int v5; // r8d
  signed __int32 v6[6]; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  char v8; // [rsp+74h] [rbp+1Ch]
  __int64 v9; // [rsp+78h] [rbp+20h]

  LODWORD(v2) = `wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl,
                      v6);
    v9 = v2;
  }
  v7 = 0;
  v8 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348A48,
    0x1B7D95Cu,
    ((unsigned int)v2 >> 8) & 1,
    ((unsigned int)v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    1,
    3);
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable",
      v5);
}
