/*
 * XREFs of ??$make_wnf_subscription_state@UWNF_AUDIO_ORIENTATION_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWNF_AUDIO_ORIENTATION_STATE@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWNF_AUDIO_ORIENTATION_STATE@@@01@@Z
 * Callers:
 *     ?RegisterDeviceOrientationNotification@CDeviceOrientationNotificationsHandler@@AEAAJXZ
 * Callees:
 *     ??0?$wnf_subscription_state@UWNF_AUDIO_ORIENTATION_STATE@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBUWNF_AUDIO_ORIENTATION_STATE@@@Z@wistd@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<WNF_AUDIO_ORIENTATION_STATE>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        __int64 **a4)
{
  _QWORD *v6; // rax
  __int64 *CallbackContext; // rdi
  WNF_CHANGE_STAMP v8; // r8d
  unsigned int v9; // ebx
  __int64 v10; // rdx
  NTSTATUS v11; // ebx
  __int64 v12; // r8
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v15; // [rsp+48h] [rbp-18h]
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  ULONG BufferLength; // [rsp+80h] [rbp+20h] BYREF

  BufferLength = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6
    || (CallbackContext = wil::details::wnf_subscription_state<WNF_AUDIO_ORIENTATION_STATE>::wnf_subscription_state<WNF_AUDIO_ORIENTATION_STATE>(
                            v6,
                            a2)) == 0LL )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return v9;
  }
  v8 = ChangeStamp;
  if ( ChangeStamp != -1 )
  {
    goto LABEL_9;
  }
  BufferLength = 0;
  v9 = NtQueryWnfStateData(&WNF_AUDC_ORIENTATION, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -805306333 )
  {
    v8 = ChangeStamp;
LABEL_9:
    v15 = CallbackContext + 1;
    SubscriptionHandle = 0LL;
    v17 = 1;
    v11 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_AUDC_ORIENTATION,
            v8,
            _lambda_f009824708dbe55f35ab228094a3f5e0_::_lambda_invoker_cdecl_,
            CallbackContext,
            0LL,
            0,
            0);
    if ( v17 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        v15,
        (__int64)SubscriptionHandle);
    }
    if ( v11 >= 0 )
    {
      *a4 = CallbackContext;
      return 0LL;
    }
    v9 = wil::details::in1diag3::Return_NtStatus(retaddr, v10, v12, (const char *)(unsigned int)v11);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    952LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
    (const char *)v9);
LABEL_7:
  (*(void (__fastcall **)(__int64 *, __int64))*CallbackContext)(CallbackContext, 1LL);
  return v9;
}
