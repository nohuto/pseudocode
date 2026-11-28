/*
 * XREFs of ?OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026739C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c3b8ab8b0f72fcdc4d89fc7b38d61bc7__void_::_Do_call @ 0x1801E1690 (std--_Func_impl_no_alloc__lambda_c3b8ab8b0f72fcdc4d89fc7b38d61bc7__void_--_Do_call.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180266E64 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180269E78 (-CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnSettingsChange(
        Microsoft::Diagnostics::TraceSlot **this,
        __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int8 *i; // rdi
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0 )
  {
    _o_terminate(65533LL, a2);
    __debugbreak();
    JUMPOUT(0x180267470LL);
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 32772LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      byte_1803F0407);
  try
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 34));
    for ( i = (unsigned __int8 *)&unk_180390738; i != (unsigned __int8 *)&unk_18039073C; ++i )
      Microsoft::Diagnostics::TraceSlot::CheckIfRunningTraceIsActiveOnHost(this[*i + 2]);
    Microsoft::Diagnostics::TraceManager::EnforceBudgetCap((Microsoft::Diagnostics::TraceManager *)this);
    _Mtx_unlock((_Mtx_t)(this + 34));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x69F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v5);
  }
}
