/*
 * XREFs of _lambda_e5c8d1590437e6f4093dbc1456179e78_::operator() @ 0x180106FA0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e5c8d1590437e6f4093dbc1456179e78__void_::_Do_call @ 0x1801145B0 (std--_Func_impl_no_alloc__lambda_e5c8d1590437e6f4093dbc1456179e78__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180011F6C (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1800F2594 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F2C84 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F2EAC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x18010E21C (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 */

void __fastcall lambda_e5c8d1590437e6f4093dbc1456179e78_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  const char *v4; // r9
  wil::details *v5[2]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v6[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v7[15]; // [rsp+38h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v1 = *a1;
  v7[0] = off_180292760;
  v7[1] = v1;
  v7[13] = v7;
  v2 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(v5, &WNF_SHEL_BACKGROUND_IMAGE_RENDERED);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)(v1 + 376),
    v2);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    v5,
    v3);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v6);
  try
  {
    RemoveStickersFromCurrentWallpaper();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x164,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      v4);
  }
}
