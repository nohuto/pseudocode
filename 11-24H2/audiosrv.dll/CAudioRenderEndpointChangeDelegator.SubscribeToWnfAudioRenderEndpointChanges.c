/*
 * XREFs of ?SubscribeToWnfAudioRenderEndpointChanges@CAudioRenderEndpointChangeDelegator@@QEAAJXZ
 * Callers:
 *     wil::init_once__lambda_a4c991e6772230016ace6ca2f90c4a5d___
 * Callees:
 *     ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioRenderEndpointChangeDelegator::SubscribeToWnfAudioRenderEndpointChanges(
        wil::details **this,
        __int64 a2,
        ULONG a3)
{
  int wnf_array_subscription; // eax
  wil::details *v5; // rcx
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  wil::details *v8; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v10[13]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v11; // [rsp+98h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v8 = 0LL;
  v10[0] = off_180173250;
  v10[1] = this;
  v11 = v10;
  wnf_array_subscription = wil::details::make_wnf_array_subscription_state<unsigned short>(
                             (__int64)this,
                             (__int64)v9,
                             a3,
                             &v8);
  v5 = 0LL;
  if ( wnf_array_subscription >= 0 )
  {
    v5 = v8;
  }
  v8 = v5;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 11,
    &v8);
  if ( v8 )
  {
    wil::details::delete_wnf_subscription_state(v8, v6);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v11 + 24LL))(v11);
  }
  if ( this[11] )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3707LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
