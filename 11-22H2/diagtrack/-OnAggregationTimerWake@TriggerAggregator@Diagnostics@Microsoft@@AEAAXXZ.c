/*
 * XREFs of ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014D93C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_323d7b1fa61bb009502de36f5fa9e97d__void_::_Do_call @ 0x1802A6DD0 (std--_Func_impl_no_alloc__lambda_323d7b1fa61bb009502de36f5fa9e97d__void_--_Do_call.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801293B4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014D9D8 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::OnAggregationTimerWake(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  std::_Mutex_base *v3; // rcx
  __int64 v4; // rcx
  const char *v5; // r9
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8);
  v6 = (char *)this + 8;
  v7 = 0;
  v3 = (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8);
  try
  {
    std::_Mutex_base::lock(v3);
    v7 = 1;
    if ( *(_BYTE *)this )
    {
      Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(this, 0);
      Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(this);
      _Mtx_unlock(v2);
    }
    else
    {
      if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v4,
          byte_1803F8DCD);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v6);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x473,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v5);
  }
}
