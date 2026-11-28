/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891@@@details@wil@@QEAA_NXZ @ 0x18013257C
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180053FF8 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z @ 0x180130BB4 (-_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180124664 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocit.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801308FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = (v4 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::ReportUsage(
    a1,
    v2);
  return v2;
}
