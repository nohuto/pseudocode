/*
 * XREFs of ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x18021FFCC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@EEAAXXZ @ 0x1802392C0 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@EEAAXX.c)
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@EEAAXXZ @ 0x1802392F0 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@st.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1800E9110 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x18021B99C (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18021B9F4 (--$_Destroy_range@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180220260 (--1-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$integr.c)
 *     ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z @ 0x1802448A8 (-evaluate_and_report@-$test_common_data@$00@details@tip@@AEAAX_J@Z.c)
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180246078 (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     TestQueryData @ 0x180246A28 (TestQueryData.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<1>::~test_common_data<1>(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  struct TestInfo *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _OWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]

  v2 = (_QWORD *)(a1 + 120);
  v3 = *(_QWORD *)(a1 + 120);
  if ( v3 && (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) & 1) == 0 )
  {
    memset(v8, 0, sizeof(v8));
    v9 = 0LL;
    v4 = *(unsigned int *)(a1 + 128);
    *v2 = 0LL;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, _OWORD *))TestQueryData)(v3, 4LL, v4, v8) )
    {
      tip::details::test_common_data<1>::update_from_test_info(a1, v8);
      tip::details::test_common_data<1>::evaluate_and_report(a1, v9);
    }
    tip::details::TestInfoDelete((LPVOID *)v8, v5);
  }
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>(v2);
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<std::string>>(v6, *(_QWORD *)(a1 + 64));
    std::_Deallocate<16,0>(*(void **)(a1 + 56), (*(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 56)) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v7, *(_QWORD *)(a1 + 40));
    std::_Deallocate<16,0>(*(void **)(a1 + 32), 8 * ((__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 32)) >> 3));
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
  }
}
