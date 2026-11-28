/*
 * XREFs of ??1?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x18016659C
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateFieldValues_::_1_::dtor$1 @ 0x180364DB7 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateFieldValues_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$11 @ 0x1803664E8 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_1803664E8.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::~pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        __int64 a1)
{
  std::vector<unsigned char>::_Tidy(a1 + 8);
}
