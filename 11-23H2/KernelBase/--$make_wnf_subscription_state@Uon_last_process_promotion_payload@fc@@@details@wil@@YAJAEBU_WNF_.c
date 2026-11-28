/*
 * XREFs of ??$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@01@@Z @ 0x1800E121C
 * Callers:
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x1800E70C8 (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@@Z @ 0x1800E2FC8 (--0-$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@QEAA@$$QEAV-$fu.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800E34C8 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<fc::on_last_process_promotion_payload>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void (__fastcall ***process_promotion)(void *, __int64); // rdi
  WNF_CHANGE_STAMP v7; // r8d
  unsigned int v8; // ebx
  NTSTATUS v9; // ebx
  int CallbackContext; // [rsp+20h] [rbp-40h]
  char *v12; // [rsp+40h] [rbp-20h] BYREF
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *BufferSize; // [rsp+80h] [rbp+20h] BYREF
  ULONG ChangeStamp; // [rsp+90h] [rbp+30h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  BufferSize = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x88, &BufferSize);
  if ( !BufferSize
    || (process_promotion = (void (__fastcall ***)(void *, __int64))wil::details::wnf_subscription_state<fc::on_last_process_promotion_payload>::wnf_subscription_state<fc::on_last_process_promotion_payload>(
                                                                      BufferSize,
                                                                      a2)) == 0LL )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B1,
      (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return v8;
  }
  v7 = ChangeStamp;
  if ( ChangeStamp != -1 )
    goto LABEL_9;
  LODWORD(BufferSize) = 0;
  v8 = NtQueryWnfStateData(&WNF_FT_LAST_PROCESS_PROMOTION_TRIGGER, 0LL, 0LL, &ChangeStamp, 0LL, (PULONG)&BufferSize) | 0x10000000;
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -805306333 )
  {
    v7 = ChangeStamp;
LABEL_9:
    SubscriptionHandle = 0LL;
    v12 = (char *)(process_promotion + 1);
    v14 = 1;
    v9 = RtlSubscribeWnfStateChangeNotification(
           &SubscriptionHandle,
           WNF_FT_LAST_PROCESS_PROMOTION_TRIGGER,
           v7,
           (PWNF_USER_CALLBACK)_lambda_ce6547426454ee43d95c3abfdec4c011_::_lambda_invoker_cdecl_,
           process_promotion,
           0LL,
           0,
           0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(&v12);
    if ( v9 >= 0 )
    {
      *a4 = process_promotion;
      return 0LL;
    }
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3C7,
           (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
           (const char *)(unsigned int)v9,
           CallbackContext);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B8,
    (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
    (const char *)v8);
LABEL_7:
  (**process_promotion)(process_promotion, 1LL);
  return v8;
}
