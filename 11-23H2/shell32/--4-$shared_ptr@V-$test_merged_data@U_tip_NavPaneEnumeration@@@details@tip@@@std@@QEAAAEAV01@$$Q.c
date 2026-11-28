/*
 * XREFs of ??4?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180024114
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180022F88 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@@std@@XZ @ 0x1800240B0 (-ensure_data@-$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@AEBAAEAV-$shared_ptr@V-$.c)
 *     ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ @ 0x180024154 (-ensure_data@-$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::operator=(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx

  v2 = a2[1];
  v4 = *a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  *a1 = v4;
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v2;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
