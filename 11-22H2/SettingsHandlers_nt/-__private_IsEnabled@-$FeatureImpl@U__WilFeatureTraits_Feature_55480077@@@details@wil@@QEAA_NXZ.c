/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ @ 0x180153884
 * Callers:
 *     ??0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ @ 0x18013E81C (--0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18014C4AC (-LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x180150580 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180144BC0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18014F124 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
