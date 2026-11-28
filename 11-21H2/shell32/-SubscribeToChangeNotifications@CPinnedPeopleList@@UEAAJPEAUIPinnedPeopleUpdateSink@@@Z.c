/*
 * XREFs of ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z @ 0x1803996F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x1800ED240 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x180397780 (--$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJA.c)
 *     ??$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180397938 (--$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180397B9C (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$ComPtr@UIPinnedPeopleUpdateSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPinnedPeopleUpdateSink@@@Z @ 0x180397D78 (--4-$ComPtr@UIPinnedPeopleUpdateSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPinnedPeopleUpdateSink@@@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18039A03C (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 */

__int64 __fastcall CPinnedPeopleList::SubscribeToChangeNotifications(
        CPinnedPeopleList *this,
        struct IPinnedPeopleUpdateSink *a2)
{
  __int64 *v3; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  wil::details *v8; // rdx
  bool v9; // [rsp+20h] [rbp-E0h] BYREF
  wil::details *v10; // [rsp+28h] [rbp-D8h] BYREF
  void (__fastcall ***v11)(void *, __int64); // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[15]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[96]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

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
    LODWORD(v10) = 0;
    wil::wnf_query_nothrow<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(v5, &v9, v14, &v10);
    v13[0] = off_180628F88;
    v13[1] = this;
    v13[13] = v13;
    v7 = wil::details::make_wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
           v6,
           (__int64)v12,
           (ULONG)v10,
           &v11);
    v8 = 0LL;
    if ( v7 >= 0 )
      v8 = (wil::details *)v11;
    v10 = v8;
    if ( (wil::details **)((char *)this + 64) != &v10 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset();
      v10 = 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
      &v10,
      v8);
    wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>((__int64)v12);
    return 0LL;
  }
}
