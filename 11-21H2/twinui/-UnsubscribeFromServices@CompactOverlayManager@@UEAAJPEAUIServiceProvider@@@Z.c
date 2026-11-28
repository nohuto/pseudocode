/*
 * XREFs of ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800060A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x180006068 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180006394 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180006410 (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x18007D604 (-_Init@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800932D0 (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___ @ 0x1800B4400 (Windows--Internal--ComTaskPool--QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___.c)
 *     _lambda_de249b772af4dcf941c8972c2c6ecfd0_::_lambda_de249b772af4dcf941c8972c2c6ecfd0_ @ 0x1800B44D4 (_lambda_de249b772af4dcf941c8972c2c6ecfd0_--_lambda_de249b772af4dcf941c8972c2c6ecfd0_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800B4644 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::UnsubscribeFromServices(
        CompactOverlayManager *this,
        struct IServiceProvider *a2)
{
  __int64 ***v3; // rsi
  __int64 **i; // rbx
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+30h] [rbp+8h] BYREF

  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 168));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 296));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 424));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 552));
  v3 = (__int64 ***)*((_QWORD *)this + 95);
  for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
  {
    v5 = FullscreenEventListener::Unregister((FullscreenEventListener *)i[2]);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x136,
        (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v5,
        v9);
  }
  v6 = lambda_de249b772af4dcf941c8972c2c6ecfd0_::_lambda_de249b772af4dcf941c8972c2c6ecfd0_(&v11, (char *)this + 680);
  Windows::Internal::ComTaskPool::QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___(v7, v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(&v11);
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear((char *)this + 760);
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((char *)this + 696);
  std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Init(
    (char *)this + 696,
    8LL);
  *((_QWORD *)this + 20) = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((char *)this + 136);
  return 0LL;
}
