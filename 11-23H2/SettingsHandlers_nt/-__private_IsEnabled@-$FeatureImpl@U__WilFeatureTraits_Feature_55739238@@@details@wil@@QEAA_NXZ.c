/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55739238@@@details@wil@@QEAA_NXZ @ 0x180028E30
 * Callers:
 *     ?DoGenericAsyncWork@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x180025B90 (-DoGenericAsyncWork@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUIS.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_55739238@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180025EDC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_55739238@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_55739238@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180027A38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_55739238@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_55739238>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55739238>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55739238>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
