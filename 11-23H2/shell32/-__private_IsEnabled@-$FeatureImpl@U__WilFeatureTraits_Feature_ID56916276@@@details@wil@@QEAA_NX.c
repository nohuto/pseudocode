/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x180114DDC
 * Callers:
 *     ?SetDropDownParent@CAutoComplete@@UEAAXPEAUHWND__@@@Z @ 0x180121550 (-SetDropDownParent@CAutoComplete@@UEAAXPEAUHWND__@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801C89FE (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031C380 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x18049F9B4 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1804A17BC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2308 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1804A26A4 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2DA4 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1804A3578 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1804A4A50 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180113608 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801148EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
