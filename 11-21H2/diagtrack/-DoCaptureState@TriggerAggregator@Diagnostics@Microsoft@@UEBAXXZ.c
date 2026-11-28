/*
 * XREFs of ?DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802785F0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEBAXXZ @ 0x180278908 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoCaptureState(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v1; // rbx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AC7F4);
  try
  {
    Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable(v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2DB,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v2);
    v1 = this;
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AC827);
  (*(void (__fastcall **)(__int64))(*((_QWORD *)v1 + 46) + 8LL))((__int64)v1 + 368);
}
