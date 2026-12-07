/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ
 *     ?Cleanup@CAutoComplete@@IEAAXXZ
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z
 *     ?SetDropDownParent@CAutoComplete@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::ReportUsage((volatile signed __int32 *)a1, v4 & 1);
  return v2;
}
