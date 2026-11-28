/*
 * XREFs of ?open_and_watch_errors@?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA?AV?$test_watcher@U_tip_ApplyFilterTip@@@2@XZ @ 0x180385430
 * Callers:
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18036C000 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B9F8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801197CC (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAA@XZ @ 0x180363658 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAA@XZ.c)
 *     ??0?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18036749C (--0-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip::tip_test<_tip_ApplyFilterTip>::open_and_watch_errors(_QWORD *a1, __int64 a2)
{
  std::_Ref_count_base *v4; // rax
  std::_Ref_count_base *v5; // rbx
  LPVOID v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]

  v4 = (std::_Ref_count_base *)operator new(0xF0uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>::`vftable';
    tip::details::test_merged_data<_tip_ApplyFilterTip>::test_merged_data<_tip_ApplyFilterTip>((__int64)v4 + 16, 0LL, 0);
  }
  else
  {
    v5 = 0LL;
  }
  v9 = (__int64)v5 + 16;
  v10 = v5;
  std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a1, &v9);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  if ( !*a1 )
  {
    v6 = operator new(0xF0uLL);
    if ( v6 )
      v7 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>((__int64)v6);
    else
      v7 = 0LL;
    v9 = (__int64)v7 + 16;
    v10 = v7;
    std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a1, &v9);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  *(_QWORD *)a2 = &tip::test_watcher<_tip_ContextMenuCreationTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a2 + 8),
    (struct wil::details::IFailureCallback *)a2,
    0LL,
    *a1 != 0LL);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)(a2 + 48), a1);
  return a2;
}
