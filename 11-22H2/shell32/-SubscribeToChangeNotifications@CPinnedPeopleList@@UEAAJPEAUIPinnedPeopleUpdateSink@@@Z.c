/*
 * XREFs of ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z @ 0x18041A930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x18014C220 (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x1804187B0 (--$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJA.c)
 *     ??$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180418968 (--$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME.c)
 *     ??4?$ComPtr@UIPinnedPeopleUpdateSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPinnedPeopleUpdateSink@@@Z @ 0x180418D94 (--4-$ComPtr@UIPinnedPeopleUpdateSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPinnedPeopleUpdateSink@@@.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18041B07C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18041B27C (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 */

__int64 __fastcall CPinnedPeopleList::SubscribeToChangeNotifications(
        CPinnedPeopleList *this,
        struct IPinnedPeopleUpdateSink *a2)
{
  __int64 *v3; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  wil::details *v9; // rcx
  wil::details **v10; // rbx
  bool v11; // [rsp+20h] [rbp-E0h] BYREF
  ULONG v12; // [rsp+24h] [rbp-DCh] BYREF
  wil::details *v13; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v14[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v15[15]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[96]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  v3 = (__int64 *)((char *)this + 72);
  if ( *v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IPinnedPeopleUpdateSink>::operator=(v3, (__int64)a2);
    v12 = 0;
    wil::wnf_query_nothrow<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(v5, &v11, v16, &v12);
    v15[0] = off_1806D8100;
    v15[1] = this;
    v15[13] = v15;
    v7 = wil::details::make_wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
           v6,
           (__int64)v14,
           v12,
           (void (__fastcall ****)(void *, __int64))&v13);
    v9 = 0LL;
    if ( v7 >= 0 )
      v9 = v13;
    v10 = (wil::details **)((char *)this + 64);
    if ( v10 == &v13 )
    {
      if ( v9 )
        wil::details::delete_wnf_subscription_state(v9, v8);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        v10,
        v9);
    }
    wistd::function<bool (void)>::~function<bool (void)>((__int64)v14);
    return 0LL;
  }
}
