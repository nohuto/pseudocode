/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ @ 0x180021B08
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x180021D54 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x180022490 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180023158 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ??C?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAA?AV?$test_data_control@U_tip_NavPaneEnumeration@@@1@XZ @ 0x1800E2E68 (--C-$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAA-AV-$test_data_control@U_tip_NavPaneEnumeratio.c)
 *     ?log@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAAXPEBDZZ @ 0x18052E7F8 (-log@-$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAAXPEBDZZ.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAA@XZ @ 0x18001FBD4 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEA.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021B6C (--4-$shared_ptr@V-$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAAAEAV01@$$Q.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_NavPaneEnumeration>::ensure_data(_QWORD *a1)
{
  std::_Ref_count_base *v3; // rax
  char *v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  if ( !*a1 )
  {
    v3 = (std::_Ref_count_base *)operator new(0xE0uLL);
    if ( v3 )
      v3 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_NavPaneEnumeration>>((__int64)v3);
    v4 = (char *)v3 + 16;
    v5 = v3;
    std::shared_ptr<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::operator=(a1, &v4);
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
  }
  return a1;
}
