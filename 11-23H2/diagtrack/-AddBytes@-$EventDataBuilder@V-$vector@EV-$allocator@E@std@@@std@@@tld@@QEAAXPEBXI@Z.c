/*
 * XREFs of ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x1802146F4
 * Callers:
 *     ?AddString@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_W@Z @ 0x1802147BC (-AddString@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEB_W@Z.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180214A20 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A21BC (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ??$_Insert_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x180214114 (--$_Insert_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator@V-$_Vec.c)
 */

void *__fastcall tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(_QWORD **a1, _BYTE *a2, int a3)
{
  return std::vector<unsigned char>::_Insert_range<unsigned char const *>(*a1, (_BYTE *)(*a1)[1], a2, &a2[a3]);
}
