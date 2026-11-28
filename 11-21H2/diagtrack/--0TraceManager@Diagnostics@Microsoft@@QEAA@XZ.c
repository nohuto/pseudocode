/*
 * XREFs of ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802520D8
 * Callers:
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019D440 (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x180075314 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F3A50 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x180138390 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string@DU-$ch.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E8D0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801B3C70 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5C44 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0TraceSessionUsage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025234C (--0TraceSessionUsage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagSlot@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180252518 (--1-$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U-$default_delete@VSelfDiagSlot@Diagnostics.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x180255BC8 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025DF40 (--0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180260B00 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802632F0 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=24
char *__fastcall Microsoft::Diagnostics::TraceManager::TraceManager(char *pv)
{
  __int64 v2; // rax
  __int64 v3; // rax
  Microsoft::Diagnostics::MiniSlot *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v12; // r9
  PTP_TIMER v13; // rax
  const char *v14; // r9
  __m128i v16; // [rsp+30h] [rbp-29h] BYREF
  __m128i v17; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v18[12]; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  Microsoft::Diagnostics::MiniSlot *v20; // [rsp+C8h] [rbp+6Fh] BYREF
  void (__fastcall ***v21)(_QWORD, __int64); // [rsp+D0h] [rbp+77h] BYREF
  void (__fastcall ***v22)(_QWORD, __int64); // [rsp+D8h] [rbp+7Fh] BYREF

  *(_QWORD *)pv = &Microsoft::Diagnostics::TraceManager::`vftable';
  *((_WORD *)pv + 4) = 0;
  v20 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x568uLL);
  v16.m128i_i64[0] = 0LL;
  *((_QWORD *)pv + 2) = Microsoft::Diagnostics::AlternativeSlot::AlternativeSlot(v20);
  v20 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x7B0uLL);
  v2 = Microsoft::Diagnostics::AotSlot::AotSlot(v20);
  v22 = 0LL;
  *((_QWORD *)pv + 3) = v2;
  v20 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x698uLL);
  v3 = Microsoft::Diagnostics::MiniSlot::MiniSlot(v20);
  v21 = 0LL;
  *((_QWORD *)pv + 4) = v3;
  v4 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x550uLL);
  v20 = v4;
  LOBYTE(v5) = 1;
  LOBYTE(v6) = 3;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v4, v6, v5, 0LL);
  *(_QWORD *)v4 = &Microsoft::Diagnostics::SelfDiagSlot::`vftable';
  v20 = 0LL;
  *((_QWORD *)pv + 5) = v4;
  std::unique_ptr<Microsoft::Diagnostics::SelfDiagSlot>::~unique_ptr<Microsoft::Diagnostics::SelfDiagSlot>(&v20);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v21);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v22);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v16);
  LODWORD(v20) = 0;
  v16 = *(__m128i *)&off_180342BD0;
  v17 = *(__m128i *)&off_180342BE0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)(pv + 48),
    (int *)&v20,
    &v17,
    &v16,
    1);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 272));
  *((_QWORD *)pv + 44) = 0LL;
  *((_QWORD *)pv + 45) = 0LL;
  *((_QWORD *)pv + 46) = 0LL;
  *((_QWORD *)pv + 47) = 0LL;
  *((_QWORD *)pv + 48) = 0LL;
  LODWORD(v20) = 0;
  ____0W4EventOptions_wil____V___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z(
    (_QWORD *)pv + 49,
    (int *)&v20);
  std::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>((_QWORD *)pv + 50);
  Microsoft::Diagnostics::TraceSessionUsage::TraceSessionUsage((Microsoft::Diagnostics::TraceSessionUsage *)(pv + 416));
  *((_QWORD *)pv + 57) = 0LL;
  *((_QWORD *)pv + 58) = 0LL;
  if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
  {
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v7,
                           v8,
                           v9);
    v18[0] = off_18033AAF8;
    v18[1] = pv;
    v18[7] = v18;
    v17 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      (__int64)SystemStateManager,
      &v17,
      (__int64)v18);
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TraceManager,&private: void Microsoft::Diagnostics::TraceManager::OnTimerExpire(void)>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x19,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v12);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (__int64 *)pv + 57,
    (__int64)ThreadpoolTimer);
  v13 = CreateThreadpoolTimer(
          (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TraceManager,&private: void Microsoft::Diagnostics::TraceManager::UnthrottleSlotTimerCallback(void)>,
          pv,
          0LL);
  if ( !v13 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v14);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (__int64 *)pv + 58,
    (__int64)v13);
  return pv;
}
