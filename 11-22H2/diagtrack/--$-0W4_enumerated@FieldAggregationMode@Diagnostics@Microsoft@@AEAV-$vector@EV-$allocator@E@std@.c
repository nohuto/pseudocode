/*
 * XREFs of ??$?0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@std@@$0A@@?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@$$QEAW4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@1@@Z @ 0x180299344
 * Callers:
 *     ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1802A0B10 (-ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITrigge.c)
 * Callees:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1801911CC (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  *(_BYTE *)a1 = *a2;
  std::vector<unsigned char>::vector<unsigned char>((__int64 *)(a1 + 8), a3);
  return a1;
}
