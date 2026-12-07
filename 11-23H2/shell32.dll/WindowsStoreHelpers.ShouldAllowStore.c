/*
 * XREFs of ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 *     ?IsStoreAvailable@@YA_NXZ
 * Callees:
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

char __fastcall WindowsStoreHelpers::ShouldAllowStore(WindowsStoreHelpers *this, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = 0;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"ApplicationManagement", (__int64)L"AllowStore", (__int64)&v6) >= 0
    && (!v6 || IsStoreBlockedByRemoveStorePolicy()) )
  {
    return 0;
  }
  return v4;
}
