/*
 * XREFs of ??$SetBit@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$0L@@std@@VFieldAggregationMode@23@@Z @ 0x1802B9E40
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF550 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7F4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>(
        __int64 a1,
        unsigned __int8 a2)
{
  return std::bitset<11>::set(a1, a2, 1);
}
