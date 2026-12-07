/*
 * XREFs of ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 * Callers:
 *     ?GetEIIconVisibility@@YAKXZ
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestQueryData
 */

void __fastcall tip::details::test_common_data<1>::complete(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  _RTL_CRITICAL_SECTION *v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-30h]
  __int128 v7; // [rsp+48h] [rbp-20h]

  wil::EnterCriticalSection(&v4, (_RTL_CRITICAL_SECTION *)(a1 + 16));
  *(_DWORD *)(a1 + 56) |= 0x300u;
  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 160);
    *(_QWORD *)(a1 + 152) = 0LL;
    v5 = 0LL;
    *(_OWORD *)pv = 0LL;
    v7 = 0LL;
    if ( (unsigned int)TestQueryData(v2, 2u, v3, (__int64)&v5, (__int64)v4) )
    {
      tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v5);
      tip::details::test_common_data<0>::evaluate_and_report((_QWORD *)a1, v7);
    }
    CoTaskMemFree(pv[1]);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v4);
}
