/*
 * XREFs of ?FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18029FE30
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTriggerAggregator@Diagnostics@Microsoft@@$1?FireAggregationStats@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTriggerAggregator@23@@Z @ 0x18029C28C (--$MethodToTpCallbackAdapterInternal@VTriggerAggregator@Diagnostics@Microsoft@@$1-FireAggregatio.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A512C (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A0008 (-GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::FireAggregationStats(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int64 v2; // rcx

  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803F5BC9);
  Microsoft::Diagnostics::TriggerAggregator::GenerateAggregationStats(this);
  Microsoft::Diagnostics::TriggerAggregator::SetAggregationStatsTimer(this);
}
