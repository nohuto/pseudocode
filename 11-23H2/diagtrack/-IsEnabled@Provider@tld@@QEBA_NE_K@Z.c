/*
 * XREFs of ?IsEnabled@Provider@tld@@QEBA_NE_K@Z @ 0x1802A0C00
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180128AB8 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18029FE80 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1802A118C (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 * Callees:
 *     <none>
 */

char __fastcall tld::Provider::IsEnabled(tld::Provider *this)
{
  char v1; // dl

  if ( *(_DWORD *)this <= 5u )
    return 0;
  v1 = 1;
  if ( (*((_BYTE *)this + 8) & 1) == 0 || (*((_QWORD *)this + 2) & 1LL) != *((_QWORD *)this + 2) )
    return 0;
  return v1;
}
