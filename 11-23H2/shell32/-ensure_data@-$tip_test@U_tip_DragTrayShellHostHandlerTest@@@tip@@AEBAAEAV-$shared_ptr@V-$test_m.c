/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@@std@@XZ @ 0x180133A28
 * Callers:
 *     ??C?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@1@XZ @ 0x18012F198 (--C-$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA-AV-$test_data_control@U_tip_DragTra.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x1801310E8 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 *     ?watch_errors@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_watcher@U_tip_DragTrayShellHostHandlerTest@@@2@XZ @ 0x180134EE0 (-watch_errors@-$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA-AV-$test_watcher@U_tip_D.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@@std@@QEAA@XZ @ 0x18012D098 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_DragTrayShellHostHandlerTest>::ensure_data(_QWORD *a1)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // rcx

  if ( !*a1 )
  {
    v2 = (__int64)operator new(0xD0uLL);
    if ( v2 )
      v2 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_DragTrayShellHostHandlerTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_DragTrayShellHostHandlerTest>>(v2);
    *a1 = v2 + 16;
    v3 = (std::_Ref_count_base *)a1[1];
    a1[1] = v2;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  return a1;
}
