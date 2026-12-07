/*
 * XREFs of ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 * Callers:
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 *     ?log_message@?$test_common_data@$0A@@details@tip@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z
 *     ?PreTransition@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@QEAAXW4ShellTransition@456@AEBUTransitionState@456@@Z
 *     ?ReleaseTransitionState@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?SetRotationState@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4RotationState@Rotation@3456@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestUnlockData
 */

void __fastcall tip::details::test_common_data<0>::end_update(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int128 v5; // [rsp+20h] [rbp-68h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-58h]
  __int128 v7; // [rsp+40h] [rbp-48h]
  void *v8; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+68h] [rbp-20h]

  v2 = *(_DWORD *)(a1 + 56) | 0x800;
  *(_DWORD *)(a1 + 56) = v2;
  if ( *(_QWORD *)(a1 + 152) && (v2 & 0x100) == 0 )
  {
    v5 = 0LL;
    *(_OWORD *)pv = 0LL;
    v7 = 0LL;
    v3 = (_QWORD *)tip::details::test_common_data<0>::data((int **)a1, (__int64)&v8, 1u);
    if ( v3[3] >= 0x10uLL )
    {
      v3 = (_QWORD *)*v3;
    }
    TestUnlockData(*(_QWORD *)(a1 + 152), v4, (__int64)v3, &v5);
    if ( v9 >= 0x10 )
    {
      std::_Deallocate<16,0>(v8, v9 + 1);
    }
    tip::details::test_common_data<0>::update_from_test_info(a1, (__int64)&v5);
    CoTaskMemFree(pv[1]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
}
