/*
 * XREFs of ?set@?$bitset@$09@std@@QEAAAEAV12@_K_N@Z @ 0x1800FA480
 * Callers:
 *     ??$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$09@std@@V?$initializer_list@VFieldAggregationMode@Diagnostics@Microsoft@@@5@@Z @ 0x18027CB98 (--$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@S.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x18027F370 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180283370 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180291D30 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<10>::set(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax

  if ( a2 >= 0xA )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
    JUMPOUT(0x1800FA4C1LL);
  }
  result = a1;
  *(_DWORD *)(a1 + 4 * (a2 >> 5)) |= 1 << (a2 & 0x1F);
  return result;
}
