/*
 * XREFs of ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x180280DFC
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180283A0C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x18027F0DC (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180280270 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QE.c)
 */

char __fastcall WindowsStoreHelpers::ShouldAllowStore(WindowsStoreHelpers *this, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowStore", &v6) >= 0
    && (!v6 || IsStoreBlockedByRemoveStorePolicy()) )
  {
    return 0;
  }
  return v4;
}
