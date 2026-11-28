/*
 * XREFs of ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004ED20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x18004EB30 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004F03C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___ @ 0x18004F0D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___.c)
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18004F184 (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18004F338 (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x18004FA04 (-_Init@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F948 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::UnsubscribeFromServices(
        CompactOverlayManager *this,
        struct IServiceProvider *a2)
{
  char v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 ***v6; // r14
  __int64 **i; // rbx
  int v8; // eax
  struct wil::details::wnf_subscription_state_base *v9; // rdx
  int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  wil::details *v13; // [rsp+50h] [rbp+8h] BYREF

  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 160));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 288));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 416));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 544));
  v11 = (_DWORD)this + 688;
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
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x141,
        (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v8,
        v11);
  }
  v13 = (wil::details *)*((_QWORD *)this + 84);
  *((_QWORD *)this + 84) = 0LL;
  Windows::Internal::ComTaskPool::QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___(v5, &v13);
  if ( v13 )
    wil::details::delete_wnf_subscription_state(v13, v9);
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear((char *)this + 760);
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((char *)this + 696);
  std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Init(
    (char *)this + 696,
    8LL);
  *((_QWORD *)this + 19) = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  if ( this != (CompactOverlayManager *)-776LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 776));
  return 0LL;
}
