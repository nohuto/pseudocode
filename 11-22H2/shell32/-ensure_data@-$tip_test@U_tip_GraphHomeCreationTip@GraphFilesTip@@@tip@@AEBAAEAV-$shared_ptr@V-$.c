/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@@std@@XZ @ 0x180021BAC
 * Callers:
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x18001EF40 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180023158 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ??C?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA?AV?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@1@XZ @ 0x1800E06A0 (--C-$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA-AV-$test_data_control@U_tip_G.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@@std@@QEAA@XZ @ 0x180021A94 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@detail.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021B6C (--4-$shared_ptr@V-$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAAAEAV01@$$Q.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::ensure_data(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  if ( !*a1 )
  {
    v2 = (std::_Ref_count_base *)operator new(0xD0uLL);
    if ( v2 )
      v2 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<GraphFilesTip::_tip_GraphHomeCreationTip>>::_Ref_count_obj2<tip::details::test_merged_data<GraphFilesTip::_tip_GraphHomeCreationTip>>((__int64)v2);
    v4 = (__int64)v2 + 16;
    v5 = v2;
    std::shared_ptr<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::operator=(a1, &v4);
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
  }
  return a1;
}
