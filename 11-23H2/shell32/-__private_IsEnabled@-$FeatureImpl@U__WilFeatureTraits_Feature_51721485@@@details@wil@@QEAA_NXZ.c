/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NXZ @ 0x18014C5C4
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1805EB8C0 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011A45C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011BC28 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::ReportUsage((__int64)a1, v4 & 1, 3u);
  return v2;
}
