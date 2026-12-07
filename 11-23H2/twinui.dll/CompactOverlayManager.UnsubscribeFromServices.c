/*
 * XREFs of ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::UnsubscribeFromServices(
        CompactOverlayManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // r8
  int *v4; // r9
  __int64 v5; // rcx
  __int64 ***v6; // r14
  __int64 **i; // rbx
  int v8; // eax
  struct wil::details::wnf_subscription_state_base *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  wil::details *v12; // [rsp+50h] [rbp+8h] BYREF

  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 160));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 288));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 416));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 544));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 776));
  v6 = (__int64 ***)*((_QWORD *)this + 95);
  for ( i = *v6; i != (__int64 **)v6; i = (__int64 **)*i )
  {
    v8 = FullscreenEventListener::Unregister((FullscreenEventListener *)i[2]);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        321LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  v12 = (wil::details *)*((_QWORD *)this + 84);
  *((_QWORD *)this + 84) = 0LL;
  Windows::Internal::ComTaskPool::QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___(v5, &v12);
  if ( v12 )
  {
    wil::details::delete_wnf_subscription_state(v12, v9);
  }
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear((__int64)this + 760);
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((__int64)this + 696);
  std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Init(
    (__int64 *)this + 87,
    8LL);
  *((_QWORD *)this + 19) = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  if ( this != (CompactOverlayManager *)-776LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 776));
  }
  return 0LL;
}
