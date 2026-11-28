/*
 * XREFs of ??0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180271820
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180266648 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ @ 0x1800F22B8 (--1-$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180184BA8 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180184EE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802698F4 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1802717E0 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 */

Microsoft::Diagnostics::AlternativeSlot *__fastcall Microsoft::Diagnostics::AlternativeSlot::AlternativeSlot(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  _QWORD *v2; // rax
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  wil::details *v5[2]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v6[8]; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v7[15]; // [rsp+48h] [rbp-90h] BYREF

  v5[0] = this;
  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, 0, 0, 1);
  v7[1] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::AlternativeSlot::`vftable';
  v7[0] = off_180377D80;
  *((GUID *)this + 85) = GUID_NULL;
  *((_QWORD *)this + 172) = 0LL;
  v7[13] = v7;
  v2 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(v5, &WNF_UBPM_PRESHUTDOWN_PHASE, (__int64)v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 172,
    v2);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    v5,
    v3);
  wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v6);
  return this;
}
