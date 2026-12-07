/*
 * XREFs of ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z
 * Callers:
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z
 * Callees:
 *     ??0?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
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
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+48h] [rbp-28h] BYREF
  char v13; // [rsp+50h] [rbp-20h]
  ULONG ChangeStamp; // [rsp+58h] [rbp-18h] BYREF
  ULONG BufferLength; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ChangeStamp = a3;
  *a4 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6
    || (CallbackContext = wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
                            v6,
                            a2)) == 0LL )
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
    goto LABEL_9;
  }
  BufferLength = 0;
  v9 = NtQueryWnfStateData(&WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -805306333 )
  {
    v8 = ChangeStamp;
LABEL_9:
    SubscriptionHandle = 0LL;
    v13 = 1;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED,
            v8,
            (PWNF_USER_CALLBACK)_lambda_6c434fc92898c93040af94861e0fa663_::_lambda_invoker_cdecl_,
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
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    952LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)v9);
LABEL_7:
  (*(void (__fastcall **)(__int64 *, __int64))*CallbackContext)(CallbackContext, 1LL);
  return v9;
}
