/*
 * XREFs of ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175C48
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800E1954 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl_no_alloc__lambda_c3928daeb727a699012a0faf4bcf0fd7__void_::_Do_call @ 0x1801D6110 (std--_Func_impl_no_alloc__lambda_c3928daeb727a699012a0faf4bcf0fd7__void_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802566D0 (-ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::CancelAllTraces(Microsoft::Diagnostics::TraceSlot **this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  const char *v3; // r9
  __int64 v4; // rbx
  struct _Mtx_internal_imp_t *v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (struct _Mtx_internal_imp_t *)(this + 34);
  v5 = (struct _Mtx_internal_imp_t *)(this + 34);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 34));
  if ( (unsigned int)dword_1803FB270 <= 4 )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = 0LL;
    if ( tlgKeywordOn((__int64)&dword_1803FB270, 80LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A8C7C);
  }
  try
  {
    while ( (unsigned int)v4 < 4 )
    {
      Microsoft::Diagnostics::TraceSlot::ForceCancelTracing(this[v4 + 2]);
      v4 = (unsigned int)(v4 + 1);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4D8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v3);
    v2 = v5;
  }
  _Mtx_unlock(v2);
}
