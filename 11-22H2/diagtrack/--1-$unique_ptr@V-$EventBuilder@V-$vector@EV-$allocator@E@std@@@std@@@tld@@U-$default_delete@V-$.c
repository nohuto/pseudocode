/*
 * XREFs of ??1?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x18029F940
 * Callers:
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1802A1060 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent_::_1_::dtor$4 @ 0x180366653 (_Microsoft--Diagnostics--TriggerAggregator--FireMetricTraceloggingDynamicEvent_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD_::_1_::dtor$4 @ 0x180366796 (_Microsoft--Diagnostics--TriggerAggregator--ParseAggregatedEventJsonDataInTLD_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>::~unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
