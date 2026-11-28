/*
 * XREFs of ?DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x1801A1140
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x180075314 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F97C4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$function@$$A6AXAEAVJsonBuilder@@@Z@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801571D0 (--4-$function@$$A6AXAEAVJsonBuilder@@@Z@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18018E044 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D45CC (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 */

// Hidden C++ exception states: #wind=6
int __fastcall Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::Agent *v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  struct Microsoft::Diagnostics::Agent *v21; // rbx
  __int64 v22; // rdx
  void *v23; // rdx
  int v25; // [rsp+28h] [rbp-89h]
  void *v26; // [rsp+30h] [rbp-81h] BYREF
  int v27[4]; // [rsp+38h] [rbp-79h] BYREF
  __int128 v28; // [rsp+48h] [rbp-69h]
  __int16 v29; // [rsp+58h] [rbp-59h] BYREF
  __int64 v30; // [rsp+60h] [rbp-51h]
  _QWORD v31[2]; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v32[16]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v33[16]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v34[16]; // [rsp+98h] [rbp-19h] BYREF
  void **v35; // [rsp+A8h] [rbp-9h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-1h]
  void ***v37; // [rsp+E0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v34,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x15,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
      (const char *)0x80070015LL,
      v25);
  v27[0] = 0;
  ____0W4EventOptions_wil____V___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z(
    &v26,
    v27);
  Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v7,
            v8,
            v9);
  *(_QWORD *)&v28 = a4;
  *((_QWORD *)&v28 + 1) = &v26;
  v35 = &std::_Func_impl_no_alloc<_lambda_c6dad8cbaabb620888ba084775f9367f_,void,JsonBuilder &>::`vftable';
  v36 = v28;
  v37 = &v35;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v32,
    (struct Microsoft::Diagnostics::Agent *)((char *)Agent + 392));
  if ( *((_QWORD *)Agent + 66) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x392,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)0x800700B7LL,
      v25);
  std::function<void (JsonBuilder &)>::operator=((__int64)Agent + 472, (__int64)&v35);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v32);
  std::_Func_class<void,>::_Tidy((__int64)&v35, v11);
  BYTE1(v25) = 1;
  v29 = a2;
  v30 = a3;
  v15 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v12,
          v13,
          v14);
  v31[0] = 16LL;
  v31[1] = &v29;
  LOBYTE(v16) = 11;
  v17 = Microsoft::Diagnostics::Agent::SendAgentMessage(v15, v16, v31);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
      (const char *)(unsigned int)v17,
      v25);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v26, 0x1388u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
      (const char *)0x800705B4LL,
      v25);
  v21 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v18,
          v19,
          v20);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v33,
    (struct Microsoft::Diagnostics::Agent *)((char *)v21 + 392));
  std::_Func_class<void,>::_Tidy((__int64)v21 + 472, v22);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v33);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)&v26,
    v23);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v34);
}
