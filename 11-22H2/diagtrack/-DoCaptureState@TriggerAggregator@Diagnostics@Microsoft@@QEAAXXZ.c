/*
 * XREFs of ?DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A00D0
 * Callers:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18019C4BC (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?DoCaptureState@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A8DC0 (-DoCaptureState@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A1E08 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoCaptureState(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v1; // rbx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this;
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044F228,
      byte_1803F891D);
  try
  {
    Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable(v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x906,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v2);
    v1 = this;
  }
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044F228,
      byte_1803F88EA);
  (*(void (__fastcall **)(__int64))(*((_QWORD *)v1 + 108) + 8LL))((__int64)v1 + 864);
}
