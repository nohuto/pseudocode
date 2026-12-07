/*
 * XREFs of ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ
 * Callers:
 *     ??B?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEBA_NXZ
 *     ??B?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestQueryData
 */

// Hidden C++ exception states: #wind=1
bool __fastcall tip::details::test_common_data<1>::is_running(__int64 a1)
{
  __int64 v2; // rcx
  bool v4; // bl
  _RTL_CRITICAL_SECTION *v5; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-28h]
  __int128 v8; // [rsp+48h] [rbp-18h]

  wil::EnterCriticalSection(&v5, (_RTL_CRITICAL_SECTION *)(a1 + 16));
  v2 = *(_QWORD *)(a1 + 152);
  if ( !v2 || (*(_DWORD *)(a1 + 56) & 0x100) != 0 )
  {
    goto LABEL_2;
  }
  v6 = 0LL;
  *(_OWORD *)pv = 0LL;
  v8 = 0LL;
  if ( !(unsigned int)TestQueryData(v2, 0, *(_DWORD *)(a1 + 160), (__int64)&v6, (__int64)v5) )
  {
    CoTaskMemFree(pv[1]);
    pv[1] = 0LL;
LABEL_2:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v5);
    return 0;
  }
  tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v6);
  CoTaskMemFree(pv[1]);
  v4 = (*(_DWORD *)(a1 + 56) & 0x100) == 0;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v5);
  return v4;
}
