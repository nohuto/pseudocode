/*
 * XREFs of ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x1801EE3C8
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180128C78 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801EDB2C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvider@tld@@U-$defa.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180215788 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvid.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180215B60 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1802A1060 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1802A236C (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$8 @ 0x18035ECB3 (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent_::_1_::dtor$2 @ 0x18036662F (_Microsoft--Diagnostics--TriggerAggregator--FireMetricTraceloggingDynamicEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC_::_1_::dtor$1 @ 0x18036672A (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventPartC_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1Provider@tld@@QEAA@XZ @ 0x1801EE544 (--1Provider@tld@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<tld::Provider>::~unique_ptr<tld::Provider>(tld::Provider **a1)
{
  tld::Provider *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    tld::Provider::~Provider(*a1);
    operator delete(v1);
  }
}
