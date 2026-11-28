/*
 * XREFs of ??1?$unique_ptr@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x18029F910
 * Callers:
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1802A1060 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent_::_1_::dtor$3 @ 0x180366641 (_Microsoft--Diagnostics--TriggerAggregator--FireMetricTraceloggingDynamicEvent_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@XZ @ 0x180215760 (--1-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<tld::Event<std::vector<unsigned char>>>::~unique_ptr<tld::Event<std::vector<unsigned char>>>(
        __int64 *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    tld::Event<std::vector<unsigned char>>::~Event<std::vector<unsigned char>>(*a1);
    operator delete(v1);
  }
}
