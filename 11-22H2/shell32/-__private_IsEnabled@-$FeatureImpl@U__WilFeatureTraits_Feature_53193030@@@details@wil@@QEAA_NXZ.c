/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53193030@@@details@wil@@QEAA_NXZ @ 0x180110E7C
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A95B0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180311CC4 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_53193030@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010C7B8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_53193030@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_53193030@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010D9A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_53193030@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_53193030>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_53193030>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_53193030>::ReportUsage((__int64)a1, v4 & 1, 3u);
  return v2;
}
