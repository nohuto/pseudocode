/*
 * XREFs of ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180164E4C
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052988 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl_no_alloc__lambda_c3928daeb727a699012a0faf4bcf0fd7__void_::_Do_call @ 0x1801E2750 (std--_Func_impl_no_alloc__lambda_c3928daeb727a699012a0faf4bcf0fd7__void_--_Do_call.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026B560 (-ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::CancelAllTraces(Microsoft::Diagnostics::TraceSlot **this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  const char *v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rbx
  struct _Mtx_internal_imp_t *v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (struct _Mtx_internal_imp_t *)(this + 34);
  v6 = (struct _Mtx_internal_imp_t *)(this + 34);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 34));
  if ( (unsigned int)dword_18044F228 <= 4 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = 0LL;
    if ( tlgKeywordOn((__int64)&dword_18044F228, 80LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v4,
        byte_1803F3862);
  }
  try
  {
    while ( (unsigned int)v5 < 4 )
    {
      Microsoft::Diagnostics::TraceSlot::ForceCancelTracing(this[v5 + 2]);
      v5 = (unsigned int)(v5 + 1);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4D8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v3);
    v2 = v6;
  }
  _Mtx_unlock(v2);
}
