/*
 * XREFs of ??1?$test_common_data@$00@details@tip@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_BootToCloudPCTest@@@details@tip@@@std@@EEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@EEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_DiscoverabilityManagerTipTest@@@details@tip@@@std@@EEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_RecoverRemoteSessionTipTest@@@details@tip@@@std@@EEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_RemoteSessionActivationTipTest@@@details@tip@@@std@@EEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@@details@tip@@@std@@EEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_SwitchToRemoteTipTest@@@details@tip@@@std@@EEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@@details@tip@@@std@@EEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestClose
 *     TestQueryData
 */

void __fastcall tip::details::test_common_data<1>::~test_common_data<1>(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rcx
  volatile signed __int32 **v6; // rcx
  unsigned int v7; // r8d
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 && (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) & 1) == 0 )
  {
    v7 = *(_DWORD *)(a1 + 160);
    *(_QWORD *)(a1 + 152) = 0LL;
    v8 = 0LL;
    *(_OWORD *)pv = 0LL;
    v10 = 0LL;
    if ( (unsigned int)TestQueryData(v2, 4u, v7, (__int64)&v8, 0LL) )
    {
      tip::details::test_common_data<1>::update_from_test_info((void ***)a1, (__int64)&v8);
      tip::details::test_common_data<1>::evaluate_and_report((_QWORD *)a1, (void *)v10);
    }
    CoTaskMemFree(pv[1]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 )
  {
    TestClose(v4);
  }
  v5 = *(_QWORD *)(a1 + 88);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<std::string>>(v5, *(_QWORD *)(a1 + 96), v3);
    std::_Deallocate<16,0>(*(void **)(a1 + 88), (*(_QWORD *)(a1 + 104) - *(_QWORD *)(a1 + 88)) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)(a1 + 88) = 0LL;
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  v6 = *(volatile signed __int32 ***)(a1 + 64);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v6, *(wil::StoredFailureInfo **)(a1 + 72));
    std::_Deallocate<16,0>(*(void **)(a1 + 64), 8 * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 64)) >> 3));
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
}
