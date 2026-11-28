/*
 * XREFs of ??$?0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEA_K$$QEAUAggregateField@Diagnostics@Microsoft@@@Z @ 0x18018EBA4
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFDC4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7F4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18011D1B0 (--0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

_QWORD *__fastcall std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  *a1 = *a2;
  Microsoft::Diagnostics::AggregateField::AggregateField((__int64)(a1 + 1), a3);
  return a1;
}
