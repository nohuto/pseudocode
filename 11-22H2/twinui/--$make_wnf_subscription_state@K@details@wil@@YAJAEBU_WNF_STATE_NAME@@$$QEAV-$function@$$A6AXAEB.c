/*
 * XREFs of ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z @ 0x180038A24
 * Callers:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x1800389DC (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180179590 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<unsigned long>(
        WNF_STATE_NAME *StateName,
        __int64 a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void (__fastcall ***v7)(void *, __int64); // rax
  void (__fastcall ***v8)(void *, __int64); // rdi
  WNF_CHANGE_STAMP v9; // r8d
  unsigned __int32 v10; // ebx
  NTSTATUS v11; // r15d
  PVOID v12; // r13
  __int64 v13; // r14
  DWORD LastError; // ebx
  int Buffer; // [rsp+20h] [rbp-40h]
  int Buffera; // [rsp+20h] [rbp-40h]
  int Bufferb; // [rsp+20h] [rbp-40h]
  __int64 *v19; // [rsp+40h] [rbp-20h]
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v21; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  ULONG ChangeStamp; // [rsp+B0h] [rbp+50h] BYREF
  ULONG BufferSize; // [rsp+B8h] [rbp+58h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = (void (__fastcall ***)(void *, __int64))operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( !v7 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B1,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL,
      Buffer);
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
    goto LABEL_7;
  BufferSize = 0;
  v10 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -805306333 )
  {
    v9 = ChangeStamp;
LABEL_7:
    v19 = (__int64 *)(v8 + 1);
    SubscriptionHandle = 0LL;
    v21 = 1;
    v11 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            *StateName,
            v9,
            (PWNF_USER_CALLBACK)_lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_,
            v8,
            0LL,
            0,
            0);
    if ( v21 )
    {
      v12 = SubscriptionHandle;
      v13 = *v19;
      if ( *v19 )
      {
        LastError = GetLastError();
        RtlUnsubscribeWnfNotificationWaitForCompletion(v13);
        SetLastError(LastError);
      }
      *v19 = (__int64)v12;
    }
    if ( v11 >= 0 )
    {
      *a4 = v8;
      return 0LL;
    }
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v11,
            Bufferb);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B8,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)v10,
    Buffera);
LABEL_17:
  (**v8)(v8, 1LL);
  return v10;
}
