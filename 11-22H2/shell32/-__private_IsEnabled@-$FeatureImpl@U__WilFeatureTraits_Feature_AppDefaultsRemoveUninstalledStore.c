/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@details@wil@@QEAA_NXZ @ 0x180110EBC
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x18030A404 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1804A6AFC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010FA3C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninsta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801105FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@d.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
