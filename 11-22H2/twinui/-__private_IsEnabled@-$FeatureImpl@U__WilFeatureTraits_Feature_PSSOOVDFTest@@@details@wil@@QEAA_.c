/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAA_NXZ @ 0x1800B8308
 * Callers:
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B4B00 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1800B4E10 (-OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z.c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180242BC0 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180244D9C (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B1F58 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@w.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B622C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAAX_NW4Repo.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSOOVDFTest>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSOOVDFTest>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSOOVDFTest>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
