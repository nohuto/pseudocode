/*
 * XREFs of ?complete@?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x140050F40
 * Callers:
 *     ??$TryFailPreviousUserLogonTestInstance@V?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@@@YAXPEAV?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@PEBG1PEAUHKEY__@@@Z @ 0x14004E0E4 (--$TryFailPreviousUserLogonTestInstance@V-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@.c)
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x1400508D0 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x140050F98 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140077FC8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x14007862C (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::complete(
        __int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    wil::EnterCriticalSection(&v3, v1 + 200);
    *(_DWORD *)(v1 + 72) |= 0x300u;
    if ( *(_QWORD *)(v1 + 240) )
      tip2::details::shared_data<1,0,0>::complete_helper(v1 + 8, 2LL);
    return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v3);
  }
  return result;
}
