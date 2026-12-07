/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@EEAAXXZ
 * Callers:
 *     <none>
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

// Hidden C++ exception states: #wind=2
void __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<_tip_PaintWallpaperTest>>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // r8d
  _QWORD *v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]

  v1 = a1 + 24;
  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 && (*(_BYTE *)(*(_QWORD *)(v1 + 8) + 4LL) & 1) == 0 )
  {
    v8 = 0LL;
    *(_OWORD *)pv = 0LL;
    v10 = 0LL;
    v6 = *(_DWORD *)(v1 + 160);
    *(_QWORD *)(v1 + 152) = 0LL;
    if ( (unsigned int)TestQueryData(v2, 4u, v6, (__int64)&v8, v8) )
    {
      tip::details::test_common_data<0>::update_from_test_info(v1, (__int64)&v8);
      tip::details::test_common_data<0>::evaluate_and_report(v7, v10);
    }
    CoTaskMemFree(pv[1]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(v1 + 16));
  v3 = *(_QWORD *)(v1 + 152);
  if ( v3 )
  {
    TestClose(v3);
  }
  v4 = *(_QWORD *)(v1 + 88);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::string>>(v4, *(_QWORD *)(v1 + 96));
    std::_Deallocate<16,0>(*(void **)(v1 + 88), (*(_QWORD *)(v1 + 104) - *(_QWORD *)(v1 + 88)) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)(v1 + 88) = 0LL;
    *(_QWORD *)(v1 + 96) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
  }
  v5 = *(_QWORD *)(v1 + 64);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v5, *(_QWORD *)(v1 + 72));
    std::_Deallocate<16,0>(*(void **)(v1 + 64), 8 * ((__int64)(*(_QWORD *)(v1 + 80) - *(_QWORD *)(v1 + 64)) >> 3));
    *(_QWORD *)(v1 + 64) = 0LL;
    *(_QWORD *)(v1 + 72) = 0LL;
    *(_QWORD *)(v1 + 80) = 0LL;
  }
}
