/*
 * XREFs of ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BD3F4
 * Callers:
 *     ??_GDevHealthMonTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802BD680 (--_GDevHealthMonTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800261F0 (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180185F34 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ?CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BD6FC (-CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E7880 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::~DevHealthMonTenant(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  struct wil::details::wnf_subscription_state_base *v2; // rdx

  *(_QWORD *)this = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::Tenant'};
  *((_QWORD *)this + 16) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  *((_QWORD *)this + 17) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  Microsoft::Diagnostics::DevHealthMonTenant::CleanUp(this);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 280));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192));
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    (wil::details **)this + 22,
    v2);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>((void **)this + 20);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>((void **)this + 18);
  *((_QWORD *)this + 17) = &Microsoft::Diagnostics::IRundownProducer::`vftable';
  *((_QWORD *)this + 16) = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  Microsoft::Diagnostics::Tenant::~Tenant(this);
}
