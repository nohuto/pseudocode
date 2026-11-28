/*
 * XREFs of ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x18004D6D4
 * Callers:
 *     ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ @ 0x18014FEFC (--0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb_::operator() @ 0x18015E2DC (_lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb_--operator().c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18017BF20 (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x1801834C4 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x18004E17C (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV-$function@$$.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180150154 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801517DC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void (__fastcall ****__fastcall wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        void (__fastcall ****a1)(void *, __int64),
        WNF_STATE_NAME *a2,
        __int64 a3,
        ULONG a4))(void *, __int64)
{
  void (__fastcall ***v7)(void *, __int64); // rbp
  void *v8; // rax
  void (__fastcall ***v9)(void *, __int64); // rsi
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // ebx
  NTSTATUS v12; // ebx
  void (__fastcall ****result)(void *, __int64); // rax
  int CallbackContext; // [rsp+20h] [rbp-58h]
  int CallbackContexta; // [rsp+20h] [rbp-58h]
  int CallbackContextb; // [rsp+20h] [rbp-58h]
  ULONG BufferSize; // [rsp+40h] [rbp-38h] BYREF
  char *v18; // [rsp+48h] [rbp-30h] BYREF
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-28h] BYREF
  char v20; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+98h] [rbp+20h] BYREF

  ChangeStamp = a4;
  v7 = 0LL;
  v8 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v9 = (void (__fastcall ***)(void *, __int64))wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
                                                       v8,
                                                       a3)) != 0LL )
  {
    v10 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferSize = 0;
      v11 = NtQueryWnfStateData(a2, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -805306333 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B8,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v11,
          CallbackContexta);
LABEL_7:
        (**v9)(v9, 1LL);
        goto LABEL_13;
      }
      v10 = ChangeStamp;
    }
    v18 = (char *)(v9 + 1);
    SubscriptionHandle = 0LL;
    v20 = 1;
    v12 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            *a2,
            v10,
            _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
            v9,
            0LL,
            0,
            0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(&v18);
    if ( v12 < 0 )
    {
      v11 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x3C7,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
              (const char *)(unsigned int)v12,
              CallbackContextb);
      goto LABEL_7;
    }
    v7 = v9;
    v11 = 0;
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B1,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL,
      CallbackContext);
  }
LABEL_13:
  result = a1;
  if ( v11 < 0 )
    *a1 = 0LL;
  else
    *a1 = v7;
  return result;
}
