/*
 * XREFs of ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180233C90
 * Callers:
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198A20 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B2D9C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BAA48 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1801159EC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011C530 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801331F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$invoke@P6AXPEAU_TP_CALLBACK_ENVIRON_V3@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_CALLBACK_ENVIRON_V3@@@ZAEAPEAU1@@Z @ 0x180198748 (--$invoke@P6AXPEAU_TP_CALLBACK_ENVIRON_V3@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_CALLBACK_ENVIR.c)
 *     ??$invoke@P6AXPEAU_TP_POOL@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_POOL@@@ZAEAPEAU1@@Z @ 0x180198770 (--$invoke@P6AXPEAU_TP_POOL@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_POOL@@@ZAEAPEAU1@@Z.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026D4AC (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026F148 (--0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x18030C0E8 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x18030E8BC (-PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=10
char *__fastcall Microsoft::Diagnostics::EscalationEngine::EscalationEngine(char *pv)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _TP_POOL *Threadpool; // rbx
  const char *v6; // r9
  PTP_WORK ThreadpoolWork; // rax
  const char *v8; // r9
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF
  char v14; // [rsp+90h] [rbp+40h] BYREF
  DWORD LastError; // [rsp+94h] [rbp+44h]
  void (__stdcall *v16)(PTP_CALLBACK_ENVIRON); // [rsp+98h] [rbp+48h] BYREF

  *(_QWORD *)pv = 0LL;
  *((_QWORD *)pv + 1) = 0LL;
  *((_QWORD *)pv + 11) = 0LL;
  *((_QWORD *)pv + 12) = 0LL;
  v2 = pv + 104;
  v16 = (void (__stdcall *)(PTP_CALLBACK_ENVIRON))(pv + 104);
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 14) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *v2 = v3;
  *((_QWORD *)pv + 15) = 0LL;
  *((_QWORD *)pv + 16) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)pv + 15) = v4;
  *((_DWORD *)pv + 34) = 0;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 144));
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 224));
  Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager(pv + 304);
  Microsoft::Diagnostics::SnapshotManager::SnapshotManager(pv + 464);
  *((_QWORD *)pv + 71) = 0LL;
  _InterlockedExchange((volatile __int32 *)pv + 34, 0);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)pv);
  v10 = *(__m128i *)std::wstring::operator std::wstring_view(qword_180456A68, &v11);
  Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(&v10);
  Threadpool = CreateThreadpool(0LL);
  if ( *((_QWORD *)pv + 1) )
  {
    v16 = (void (__stdcall *)(PTP_CALLBACK_ENVIRON))*((_QWORD *)pv + 1);
    LOBYTE(v13) = 0;
    HIDWORD(v13) = GetLastError();
    v10.m128i_i64[0] = (__int64)CloseThreadpool;
    wistd::invoke<void (*)(_TP_POOL *),_TP_POOL * &>(&v10, &v16);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
  }
  *((_QWORD *)pv + 1) = Threadpool;
  if ( !Threadpool )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x18,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v6);
  SetThreadpoolThreadMaximum(Threadpool, 0x10u);
  *((_DWORD *)pv + 4) = 3;
  *((_QWORD *)pv + 3) = 0LL;
  *((_QWORD *)pv + 4) = 0LL;
  *((_QWORD *)pv + 5) = 0LL;
  *((_QWORD *)pv + 6) = 0LL;
  *((_QWORD *)pv + 7) = 0LL;
  *((_QWORD *)pv + 8) = 0LL;
  *((_DWORD *)pv + 18) = 0;
  *((_DWORD *)pv + 19) = 1;
  *((_DWORD *)pv + 20) = 72;
  if ( *((_QWORD *)pv + 11) )
  {
    v13 = *((_QWORD *)pv + 11);
    v14 = 0;
    LastError = GetLastError();
    v16 = DestroyThreadpoolEnvironment;
    wistd::invoke<void (*)(_TP_CALLBACK_ENVIRON_V3 *),_TP_CALLBACK_ENVIRON_V3 * &>(
      (__int64 (__fastcall **)(_QWORD))&v16,
      &v13);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
  }
  *((_QWORD *)pv + 11) = pv + 16;
  *((_QWORD *)pv + 3) = *((_QWORD *)pv + 1);
  *(_QWORD *)(*((_QWORD *)pv + 11) + 32LL) = &_ImageBase;
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::EscalationEngine::WorkerCallback,
                     pv,
                     *((PTP_CALLBACK_ENVIRON *)pv + 11));
  if ( !ThreadpoolWork )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v8);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
    (__int64 *)pv + 12,
    (__int64)ThreadpoolWork);
  Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions();
  Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileEnvironment();
  return pv;
}
