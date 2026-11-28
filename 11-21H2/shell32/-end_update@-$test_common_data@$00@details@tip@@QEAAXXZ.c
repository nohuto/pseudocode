/*
 * XREFs of ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243EB4
 * Callers:
 *     ??1?$test_data_control@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ @ 0x1802200FC (--1-$test_data_control@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ.c)
 *     ??1?$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ @ 0x180220148 (--1-$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ.c)
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180225B70 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x180244E3C (-log_failure@-$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     TestUnlockData @ 0x18006DE90 (TestUnlockData.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1800E9110 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x180243B54 (-data@-$test_common_data@$00@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180246078 (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<1>::end_update(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  struct TestInfo *v5; // rdx
  void *v6; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-50h]
  _OWORD v8[3]; // [rsp+40h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a1 + 24) | 0x800;
  *(_DWORD *)(a1 + 24) = v2;
  if ( *(_QWORD *)(a1 + 120) && (v2 & 0x100) == 0 )
  {
    memset(v8, 0, sizeof(v8));
    v3 = tip::details::test_common_data<1>::data((_QWORD *)a1, &v6, 1u);
    if ( v3[3] >= 0x10uLL )
      v3 = (_QWORD *)*v3;
    TestUnlockData(*(_QWORD *)(a1 + 120), v4, (__int64)v3, v8);
    if ( v7 >= 0x10 )
      std::_Deallocate<16,0>(v6, v7 + 1);
    tip::details::test_common_data<1>::update_from_test_info(a1, v8);
    tip::details::TestInfoDelete((LPVOID *)v8, v5);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
}
