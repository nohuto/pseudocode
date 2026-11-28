/*
 * XREFs of ?ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ @ 0x1802CE278
 * Callers:
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18007EA00 (-_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800373FC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180037464 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180037484 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1802C9E08 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall NotesManager::ListenForWNFPackageUpdatedEvents(
        wil::details **this,
        void (__fastcall ***a2)(void *, __int64))
{
  wil::details **v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  wil::details **v5; // rbx
  const char *v6; // r9
  __int128 v7; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-98h] BYREF
  void **v9; // [rsp+38h] [rbp-90h] BYREF
  __int128 v10; // [rsp+40h] [rbp-88h]
  wil::details **v11; // [rsp+50h] [rbp-78h]
  void ***v12; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_QWORD *)&v7 = NotesManager::OnPackageUpdatedEvent;
  DWORD2(v7) = 0;
  v9 = &wistd::__function::__func<std::_Bind<1,void,std::_Pmf_wrap<void (NotesManager::*)(void),void,NotesManager,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,NotesManager *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,void (void)>::`vftable';
  v10 = v7;
  v11 = this;
  v12 = &v9;
  try
  {
    v3 = (wil::details **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v7, a2, (__int64)v8);
    v5 = v3;
    if ( this + 40 != v3 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        this + 40,
        *v3);
      *v5 = 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
      (wil::details **)&v7,
      v4);
    wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC51,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v6);
  }
}
