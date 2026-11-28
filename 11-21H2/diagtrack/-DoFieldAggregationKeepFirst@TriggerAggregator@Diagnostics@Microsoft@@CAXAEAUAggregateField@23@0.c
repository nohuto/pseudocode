/*
 * XREFs of ?DoFieldAggregationKeepFirst@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x18014F450
 * Callers:
 *     ?DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x18014F0F0 (-DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepFirst(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 1) != 0 && (qword_1803FB288 & 1) == qword_1803FB288 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AC9D2);
}
