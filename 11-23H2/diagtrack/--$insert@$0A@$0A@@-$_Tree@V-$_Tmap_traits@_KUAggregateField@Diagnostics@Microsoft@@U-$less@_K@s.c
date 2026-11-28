/*
 * XREFs of ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18027DD6C
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802804B8 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180283370 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1802853C4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x1802AD518 (-StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z.c)
 * Callees:
 *     ??$_Emplace@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18027D204 (--$_Emplace@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::insert<0,0>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Emplace<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>(
    a1,
    (__int64)&v5,
    a3);
  *(_QWORD *)a2 = v5;
  *(_BYTE *)(a2 + 8) = v6;
  return a2;
}
