/*
 * XREFs of ?OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180166DA4
 * Callers:
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026E0BC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271530 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnUpdateTraceState(Microsoft::Diagnostics::TraceManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  const char *v3; // r9
  unsigned __int8 *v4; // rdi
  __int64 v5; // rcx
  struct _Mtx_internal_imp_t *v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  v6 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v4 = (unsigned __int8 *)&unk_18035C0A8;
  try
  {
    while ( v4 != (unsigned __int8 *)&unk_18035C0AC )
    {
      v5 = *((_QWORD *)this + *v4 + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 168LL))(v5);
      ++v4;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xDB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v3);
    v2 = v6;
  }
  _Mtx_unlock(v2);
}
