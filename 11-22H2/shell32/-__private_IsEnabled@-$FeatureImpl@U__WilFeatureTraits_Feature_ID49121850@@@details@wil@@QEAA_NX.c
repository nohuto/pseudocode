/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NXZ @ 0x18011334C
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031B594 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2BF8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A414C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180111B00 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180112E2C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49121850>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49121850>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49121850>::ReportUsage((__int64)a1, v4 & 1, 3u);
  return v2;
}
