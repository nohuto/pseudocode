/*
 * XREFs of ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z
 * Callers:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<unsigned long>(
        PCWNF_STATE_NAME StateName,
        __int64 a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void (__fastcall ***v7)(void *, __int64); // rax
  void (__fastcall ***v8)(void *, __int64); // rdi
  WNF_CHANGE_STAMP v9; // r8d
  unsigned int v10; // ebx
  NTSTATUS v11; // r15d
  PWNF_USER_SUBSCRIPTION v12; // r13
  PWNF_USER_SUBSCRIPTION v13; // r14
  DWORD LastError; // ebx
  PWNF_USER_SUBSCRIPTION *v16; // [rsp+40h] [rbp-20h]
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  ULONG ChangeStamp; // [rsp+B0h] [rbp+50h] BYREF
  ULONG BufferLength; // [rsp+B8h] [rbp+58h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = (void (__fastcall ***)(void *, __int64))operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( !v7 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    return v10;
  }
  v7[1] = 0LL;
  *v7 = (void (__fastcall **)(void *, __int64))&wil::details::wnf_subscription_state<unsigned long>::`vftable';
  if ( *(_QWORD *)(a2 + 112) )
  {
    v7[16] = (void (__fastcall **)(void *, __int64))(v7 + 3);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 16LL))(*(_QWORD *)(a2 + 112));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 24LL))(*(_QWORD *)(a2 + 112));
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  else
  {
    v7[16] = 0LL;
  }
  v9 = ChangeStamp;
  if ( ChangeStamp != -1 )
  {
    goto LABEL_7;
  }
  BufferLength = 0;
  v10 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000;
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -805306333 )
  {
    v9 = ChangeStamp;
LABEL_7:
    v16 = (PWNF_USER_SUBSCRIPTION *)(v8 + 1);
    SubscriptionHandle = 0LL;
    v18 = 1;
    v11 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            (WNF_STATE_NAME)StateName->Value,
            v9,
            (PWNF_USER_CALLBACK)_lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_,
            v8,
            0LL,
            0,
            0);
    if ( v18 )
    {
      v12 = SubscriptionHandle;
      v13 = *v16;
      if ( *v16 )
      {
        LastError = GetLastError();
        RtlUnsubscribeWnfNotificationWaitForCompletion(v13);
        SetLastError(LastError);
      }
      *v16 = v12;
    }
    if ( v11 >= 0 )
    {
      *a4 = v8;
      return 0LL;
    }
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v11);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    952LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)v10);
LABEL_17:
  (**v8)(v8, 1LL);
  return v10;
}
