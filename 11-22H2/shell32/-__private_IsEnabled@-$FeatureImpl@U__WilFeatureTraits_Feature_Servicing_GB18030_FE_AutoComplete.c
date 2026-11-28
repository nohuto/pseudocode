/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete@@@details@wil@@QEAA_NXZ @ 0x18011FF6C
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4A28 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1805B5FA4 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011FBD8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_Aut.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011FE40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete@@@detai.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
