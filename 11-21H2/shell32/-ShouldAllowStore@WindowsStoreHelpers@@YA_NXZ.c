/*
 * XREFs of ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x1802B7874
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802B2A80 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x180421900 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1802B6364 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B6E3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QE.c)
 */

char __fastcall WindowsStoreHelpers::ShouldAllowStore(WindowsStoreHelpers *this)
{
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    1u);
  v3 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowStore", &v3) >= 0
    && (!v3 || IsStoreBlockedByRemoveStorePolicy()) )
  {
    return 0;
  }
  return v1;
}
