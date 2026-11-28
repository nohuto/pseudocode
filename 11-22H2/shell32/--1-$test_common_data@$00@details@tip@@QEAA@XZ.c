/*
 * XREFs of ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x18006917C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@EEAAXXZ @ 0x18006DE50 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@s.c)
 *     ??1?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@QEAA@XZ @ 0x180122960 (--1-$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@EEAAXXZ @ 0x18037B890 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@EEAAXX.c)
 * Callees:
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x18001EC4C (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z @ 0x18004C364 (-evaluate_and_report@-$test_common_data@$00@details@tip@@AEAAX_J@Z.c)
 *     TestQueryData @ 0x1800838AC (TestQueryData.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     TestClose @ 0x18025A180 (TestClose.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x18027AAE0 (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18027AB7C (--$_Destroy_range@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<1>::~test_common_data<1>(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 && (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) & 1) == 0 )
  {
    v7 = 0LL;
    *(_OWORD *)pv = 0LL;
    v9 = 0LL;
    v6 = *(unsigned int *)(a1 + 160);
    *(_QWORD *)(a1 + 152) = 0LL;
    if ( (unsigned int)TestQueryData(v2, 4LL, v6, &v7) )
    {
      tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v7);
      tip::details::test_common_data<1>::evaluate_and_report((_QWORD *)a1, v9);
    }
    CoTaskMemFree(pv[1]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 )
    TestClose(v3);
  v4 = *(_QWORD *)(a1 + 88);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::string>>(v4, *(_QWORD *)(a1 + 96));
    std::_Deallocate<16,0>(*(_QWORD *)(a1 + 88), (*(_QWORD *)(a1 + 104) - *(_QWORD *)(a1 + 88)) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)(a1 + 88) = 0LL;
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v5, *(_QWORD *)(a1 + 72));
    std::_Deallocate<16,0>(*(_QWORD *)(a1 + 64), 8 * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 64)) >> 3));
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
}
