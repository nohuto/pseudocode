/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 * Callers:
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 * Callees:
 *     ??0?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        PCWNF_STATE_NAME StateName,
        __int64 a2,
        WNF_CHANGE_STAMP a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void (__fastcall ***v7)(void *, __int64); // rax
  void (__fastcall ***CallbackContext)(void *, __int64); // rdi
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // r13d
  PWNF_USER_SUBSCRIPTION v11; // r12
  PWNF_USER_SUBSCRIPTION v12; // r14
  unsigned int v14; // ebx
  DWORD LastError; // ebx
  PWNF_USER_SUBSCRIPTION *v16; // [rsp+40h] [rbp-20h]
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+B0h] [rbp+50h] BYREF
  ULONG BufferLength; // [rsp+B8h] [rbp+58h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = (void (__fastcall ***)(void *, __int64))operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  CallbackContext = v7;
  if ( !v7 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    return v14;
  }
  v7[1] = 0LL;
  *v7 = (void (__fastcall **)(void *, __int64))&wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`vftable';
  wistd::function<void (void)>::function<void (void)>((__int64)(v7 + 2), a2);
  v9 = ChangeStamp;
  if ( ChangeStamp != -1 )
  {
    goto LABEL_3;
  }
  BufferLength = 0;
  v14 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000;
  if ( (int)(v14 + 0x80000000) < 0 || v14 == -805306333 )
  {
    v9 = ChangeStamp;
LABEL_3:
    v16 = (PWNF_USER_SUBSCRIPTION *)(CallbackContext + 1);
    SubscriptionHandle = 0LL;
    v18 = 1;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            (WNF_STATE_NAME)StateName->Value,
            v9,
            _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
            CallbackContext,
            0LL,
            0,
            0);
    if ( v18 )
    {
      v11 = SubscriptionHandle;
      v12 = *v16;
      if ( *v16 )
      {
        LastError = GetLastError();
        RtlUnsubscribeWnfNotificationWaitForCompletion(v12);
        SetLastError(LastError);
      }
      *v16 = v11;
    }
    if ( v10 >= 0 )
    {
      *a4 = CallbackContext;
      return 0LL;
    }
    v14 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v10);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    952LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)v14);
LABEL_14:
  (**CallbackContext)(CallbackContext, 1LL);
  return v14;
}
