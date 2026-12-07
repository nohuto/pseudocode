/*
 * XREFs of ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ
 * Callers:
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestQueryData
 */

bool __fastcall tip::details::test_common_data<1>::is_running(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  bool v4; // bl
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-28h]
  __int128 v9; // [rsp+48h] [rbp-18h]

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 16));
  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 && (*(_DWORD *)(a1 + 56) & 0x100) == 0 )
  {
    v3 = *(_DWORD *)(a1 + 160);
    v7 = 0LL;
    *(_OWORD *)pv = 0LL;
    v9 = 0LL;
    if ( (unsigned int)TestQueryData(v2, 0, v3, (__int64)&v7, (__int64)lpCriticalSection) )
    {
      tip::details::test_common_data<1>::update_from_test_info((void ***)a1, (__int64)&v7);
      CoTaskMemFree(pv[1]);
      v4 = (*(_DWORD *)(a1 + 56) & 0x100) == 0;
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      return v4;
    }
    CoTaskMemFree(pv[1]);
    pv[1] = 0LL;
  }
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0;
}
