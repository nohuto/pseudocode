/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 200) == -2147024875 )
  {
    *(_DWORD *)(a1 + 200) = CSafeElementProxy::CreateInstance(a1, a1 + 208);
  }
  return *(unsigned int *)(a1 + 200);
}
