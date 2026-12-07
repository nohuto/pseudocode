/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ
 * Callers:
 *     ??C?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAA?AV?$test_data_control@U_tip_NavPaneEnumeration@@@1@XZ
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?log@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAAXPEBDZZ
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall tip::tip_test<_tip_NavPaneEnumeration>::ensure_data(_QWORD *a1)
{
  std::_Ref_count_base *v3; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  if ( !*a1 )
  {
    v3 = (std::_Ref_count_base *)operator new(0xE0uLL);
    if ( v3 )
    {
      v3 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_NavPaneEnumeration>>((__int64)v3);
    }
    v4 = (__int64)v3 + 16;
    v5 = v3;
    std::shared_ptr<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::operator=(a1, &v4);
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
  }
  return a1;
}
