/*
 * XREFs of ?OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B7894
 * Callers:
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800B6340 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnBeginScenarioParsing(
        Microsoft::Diagnostics::TraceManager *this)
{
  const char *v2; // r9
  unsigned __int8 *v3; // rbx
  __int64 v4; // rcx
  struct _Mtx_internal_imp_t *v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  *((_BYTE *)this + 8) = 1;
  v3 = (unsigned __int8 *)&unk_180392738;
  try
  {
    while ( v3 != (unsigned __int8 *)&unk_18039273C )
    {
      v4 = *((_QWORD *)this + *v3 + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 112LL))(v4);
      ++v3;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v2);
  }
  _Mtx_unlock(v5);
}
