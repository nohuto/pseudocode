/*
 * XREFs of ??$make_wnf_subscription_state@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@01@@Z
 * Callers:
 *     ?InitializeHolographicContextIdentifier@XamlLauncher@@AEAAJXZ
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$wnf_subscription_state@_N@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<enum Windows::Internal::Shell::Holographic::UserDisplayContext>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        __int64 **a4)
{
  _QWORD *v6; // rax
  __int64 *CallbackContext; // rdi
  WNF_CHANGE_STAMP v8; // r8d
  unsigned int v9; // ebx
  NTSTATUS v10; // ebx
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v13; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 BufferLength; // [rsp+80h] [rbp+20h] BYREF
  ULONG ChangeStamp; // [rsp+90h] [rbp+30h] BYREF

  ChangeStamp = a3;
  BufferLength = a1;
  *a4 = 0LL;
  v6 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6
    || (CallbackContext = wil::details::wnf_subscription_state<bool>::wnf_subscription_state<bool>(v6, a2)) == 0LL )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    return v9;
  }
  v8 = ChangeStamp;
  if ( ChangeStamp != -1 )
  {
    goto LABEL_6;
  }
  LODWORD(BufferLength) = 0;
  v9 = NtQueryWnfStateData(&WNF_HOLO_USER_DISPLAY_CONTEXT, 0LL, 0LL, &ChangeStamp, 0LL, (PULONG)&BufferLength) | 0x10000000;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -805306333 )
  {
    v8 = ChangeStamp;
LABEL_6:
    SubscriptionHandle = 0LL;
    v13 = 1;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_HOLO_USER_DISPLAY_CONTEXT,
            v8,
            _lambda_10c2d457696a47a750b06b77de2a577d_::_lambda_invoker_cdecl_,
            CallbackContext,
            0LL,
            0,
            0);
    if ( v13 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        CallbackContext + 1,
        (__int64)SubscriptionHandle);
    }
    if ( v10 >= 0 )
    {
      *a4 = CallbackContext;
      return 0LL;
    }
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3C7,
           (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)v10);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    952LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)v9);
LABEL_13:
  (*(void (__fastcall **)(__int64 *, __int64))*CallbackContext)(CallbackContext, 1LL);
  return v9;
}
