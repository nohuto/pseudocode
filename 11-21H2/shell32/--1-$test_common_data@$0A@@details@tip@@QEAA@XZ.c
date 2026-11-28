/*
 * XREFs of ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ @ 0x1800DDCD0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@EEAAXXZ @ 0x1800DDCC0 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@s.c)
 * Callees:
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x18006BD94 (-evaluate_and_report@-$test_common_data@$0A@@details@tip@@AEAAX_J@Z.c)
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x18006C178 (-update_from_test_info@-$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1800E9110 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x18021B99C (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18021B9F4 (--$_Destroy_range@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@.c)
 *     TestClose @ 0x180246934 (TestClose.c)
 *     TestQueryData @ 0x180246A28 (TestQueryData.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<0>::~test_common_data<0>(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct TestInfo *v7; // rdx
  _QWORD *v8; // rcx
  _OWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 && (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) & 1) == 0 )
  {
    memset(v9, 0, sizeof(v9));
    v10 = 0LL;
    v6 = *(unsigned int *)(a1 + 128);
    *(_QWORD *)(a1 + 120) = 0LL;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, _OWORD *))TestQueryData)(v2, 4LL, v6, v9) )
    {
      tip::details::test_common_data<0>::update_from_test_info(a1, (__int64)v9);
      tip::details::test_common_data<0>::evaluate_and_report(v8, v10);
    }
    tip::details::TestInfoDelete((tip::details *)v9, v7);
  }
  v3 = *(_QWORD *)(a1 + 120);
  if ( v3 )
    TestClose(v3);
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::string>>(v4, *(_QWORD *)(a1 + 64));
    std::_Deallocate<16,0>(*(_QWORD *)(a1 + 56), (*(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 56)) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v5, *(_QWORD *)(a1 + 40));
    std::_Deallocate<16,0>(*(_QWORD *)(a1 + 32), 8 * ((__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 32)) >> 3));
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
  }
}
