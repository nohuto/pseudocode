/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation@@@details@wil@@QEAA_NXZ @ 0x18011E5AC
 * Callers:
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x18042DFB4 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011E364 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_Nav.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011E508 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
