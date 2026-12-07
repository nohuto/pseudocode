/*
 * XREFs of ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z
 * Callers:
 *     ?SubscribeToWnfAudioRenderEndpointChanges@CAudioRenderEndpointChangeDelegator@@QEAAJXZ
 * Callees:
 *     ??0?$wnf_subscription_state@W4_PO_STANDBY_AUDIO_POLICY@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBW4_PO_STANDBY_AUDIO_POLICY@@@Z@wistd@@@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::make_wnf_array_subscription_state<unsigned short>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *CallbackContext; // rbx
  WNF_CHANGE_STAMP v8; // r8d
  NTSTATUS v9; // edi
  __int64 v10; // rdx
  NTSTATUS v12; // edi
  ULONG ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-20h] BYREF
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-18h] BYREF
  char v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferLength; // [rsp+80h] [rbp+18h] BYREF

  BufferLength = a3;
  ChangeStamp = -1;
  *a4 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (CallbackContext = wil::details::wnf_subscription_state<enum _PO_STANDBY_AUDIO_POLICY>::wnf_subscription_state<enum _PO_STANDBY_AUDIO_POLICY>(
                            v6,
                            a2)) != 0LL )
  {
    v8 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferLength = 0;
      v9 = NtQueryWnfStateData(&WNF_AUDC_RENDER, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000;
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
      {
        v10 = 1020LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
          (const char *)(unsigned int)v9);
        (*(void (__fastcall **)(_QWORD *, __int64))*CallbackContext)(CallbackContext, 1LL);
        return (unsigned int)v9;
      }
      v8 = ChangeStamp;
    }
    v14 = CallbackContext + 1;
    SubscriptionHandle = 0LL;
    v16 = 1;
    v12 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_AUDC_RENDER,
            v8,
            _lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_::_lambda_invoker_cdecl_,
            CallbackContext,
            0LL,
            0,
            0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)&v14);
    v9 = v12 | 0x10000000;
    if ( v9 < 0 )
    {
      v10 = 1029LL;
      goto LABEL_7;
    }
    *a4 = CallbackContext;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1013LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
