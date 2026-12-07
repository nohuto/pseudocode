/*
 * XREFs of ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@@details@tip@@@std@@EEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestClose
 *     TestQueryData
 */

void __fastcall tip::details::test_common_data<0>::~test_common_data<0>(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 && (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) & 1) == 0 )
  {
    v3 = *(_DWORD *)(a1 + 160);
    *(_QWORD *)(a1 + 152) = 0LL;
    v8 = 0LL;
    *(_OWORD *)pv = 0LL;
    v10 = 0LL;
    if ( (unsigned int)TestQueryData(v2, 4u, v3, (__int64)&v8, 0LL) )
    {
      tip::details::test_common_data<0>::update_from_test_info(a1, (__int64)&v8);
      tip::details::test_common_data<0>::evaluate_and_report(v4, v10);
    }
    CoTaskMemFree(pv[1]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v5 = *(_QWORD *)(a1 + 152);
  if ( v5 )
  {
    TestClose(v5);
  }
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<std::string>>(v6, *(_QWORD *)(a1 + 96));
    std::_Deallocate<16,0>(*(void **)(a1 + 88), (*(_QWORD *)(a1 + 104) - *(_QWORD *)(a1 + 88)) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)(a1 + 88) = 0LL;
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( v7 )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v7, *(_QWORD *)(a1 + 72));
    std::_Deallocate<16,0>(*(void **)(a1 + 64), 8 * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 64)) >> 3));
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
}
