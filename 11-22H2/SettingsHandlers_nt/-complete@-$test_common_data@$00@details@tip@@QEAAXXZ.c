/*
 * XREFs of ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800B503C
 * Callers:
 *     ?GetEIIconVisibility@@YAKXZ @ 0x1800B2738 (-GetEIIconVisibility@@YAKXZ.c)
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800B2D00 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x1800B37A4 (-SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K.c)
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800B38D0 (-SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180012018 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013D9C (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x1800B5668 (-evaluate_and_report@-$test_common_data@$0A@@details@tip@@AEAAX_J@Z.c)
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x1800B6E10 (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     TestQueryData @ 0x1800B7448 (TestQueryData.c)
 */

void __fastcall tip::details::test_common_data<1>::complete(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _RTL_CRITICAL_SECTION *v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-30h]
  __int128 v7; // [rsp+48h] [rbp-20h]

  wil::EnterCriticalSection(&v4, (_RTL_CRITICAL_SECTION *)(a1 + 16));
  *(_DWORD *)(a1 + 56) |= 0x300u;
  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 160);
    *(_QWORD *)(a1 + 152) = 0LL;
    v5 = 0LL;
    *(_OWORD *)pv = 0LL;
    v7 = 0LL;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *, _RTL_CRITICAL_SECTION *))TestQueryData)(
                         v2,
                         2LL,
                         v3,
                         &v5,
                         v4) )
    {
      tip::details::test_common_data<1>::update_from_test_info(a1, &v5);
      tip::details::test_common_data<0>::evaluate_and_report(a1, v7);
    }
    CoTaskMemFree(pv[1]);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v4);
}
