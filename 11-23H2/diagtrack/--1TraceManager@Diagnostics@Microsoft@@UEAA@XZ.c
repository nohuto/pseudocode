/*
 * XREFs of ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180266AB4
 * Callers:
 *     ??_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180266C70 (--_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180054F9C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800703A8 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UTra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801137F0 (--1-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPool.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180168338 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B6498 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180267260 (-OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::~TraceManager(
        Microsoft::Diagnostics::TraceManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 **SystemStateManager; // rax
  void *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __m128i v10; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceManager::`vftable';
  SystemStateManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     a2,
                                     a3,
                                     a4);
  v10 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
  Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager, &v10);
  Microsoft::Diagnostics::TraceManager::OnServiceShutdown(this);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((_TP_TIMER **)this + 58);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((_TP_TIMER **)this + 57);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>((char **)this + 55);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>((char **)this + 50);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 49,
    v6);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 48),
    v7,
    v8,
    v9);
  `eh vector destructor iterator'(
    (char *)this + 16,
    8LL,
    4LL,
    (void (*)(void *))std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>);
  *(_QWORD *)this = &Microsoft::Diagnostics::IRundownProducer::`vftable';
}
