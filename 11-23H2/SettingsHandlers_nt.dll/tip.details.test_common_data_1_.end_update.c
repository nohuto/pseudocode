/*
 * XREFs of ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 * Callers:
 *     ??1?$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestUnlockData
 */

void __fastcall tip::details::test_common_data<1>::end_update(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int128 v5; // [rsp+20h] [rbp-68h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-58h]
  __int128 v7; // [rsp+40h] [rbp-48h]
  _QWORD v8[4]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 56) | 0x800;
  *(_DWORD *)(a1 + 56) = v2;
  if ( *(_QWORD *)(a1 + 152) && (v2 & 0x100) == 0 )
  {
    v5 = 0LL;
    *(_OWORD *)pv = 0LL;
    v7 = 0LL;
    v3 = tip::details::test_common_data<0>::data((int *)a1, v8, 1u);
    if ( v3[3] >= 0x10uLL )
    {
      v3 = (_QWORD *)*v3;
    }
    TestUnlockData(*(_QWORD *)(a1 + 152), v4, (__int64)v3, &v5);
    std::string::~string((__int64)v8);
    tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v5);
    CoTaskMemFree(pv[1]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
}
