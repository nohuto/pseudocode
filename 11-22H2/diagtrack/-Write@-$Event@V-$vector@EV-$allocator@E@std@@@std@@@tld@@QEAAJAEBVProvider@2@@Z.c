/*
 * XREFs of ?Write@?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z @ 0x1802163D8
 * Callers:
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180215B60 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1802A1060 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 * Callees:
 *     ?Write@Provider@tld@@QEBAJAEBU_EVENT_DESCRIPTOR@@PEBEPEBXIPEBU_GUID@@3@Z @ 0x18021647C (-Write@Provider@tld@@QEBAJAEBU_EVENT_DESCRIPTOR@@PEBEPEBXIPEBU_GUID@@3@Z.c)
 */

__int64 __fastcall tld::Event<std::vector<unsigned char>>::Write(__int64 a1, tld::Provider *a2)
{
  int v2; // eax
  const unsigned __int8 **v3; // r10
  unsigned int v5; // r8d
  unsigned __int64 v6; // rdx
  const void *v7; // r9

  v2 = *(_DWORD *)(a1 + 112);
  v3 = (const unsigned __int8 **)(a1 + 32);
  v5 = -2147024809;
  if ( !v2 )
  {
    v6 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32);
    *(_WORD *)*v3 = v6;
    v2 = 2 - (v6 < 0x8000);
    *(_DWORD *)(a1 + 112) = v2;
  }
  if ( v2 == 1 )
  {
    v7 = *(const void **)(a1 + 56);
    if ( v7 == *(const void **)(a1 + 64) )
      v7 = 0LL;
    return (unsigned int)tld::Provider::Write(
                           a2,
                           (const struct _EVENT_DESCRIPTOR *)(a1 + 80),
                           *v3,
                           v7,
                           *(_DWORD *)(a1 + 64) - *(_DWORD *)(a1 + 56),
                           *(LPCGUID *)(a1 + 96),
                           *(LPCGUID *)(a1 + 104));
  }
  return v5;
}
