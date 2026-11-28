/*
 * XREFs of ?push_back@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUDimensionValue@Diagnostics@Microsoft@@@Z @ 0x18028709C
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802804B8 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1802853C4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ??$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@1@QEAUDimensionValue@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18027DBA4 (--$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocat.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdx
  _QWORD *result; // rax
  __int64 v5; // r11

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<Microsoft::Diagnostics::DimensionValue>::_Emplace_reallocate<Microsoft::Diagnostics::DimensionValue>(
             a1,
             v3,
             a2);
  result = (_QWORD *)std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DimensionValue>>::construct<Microsoft::Diagnostics::DimensionValue,Microsoft::Diagnostics::DimensionValue>(
                       (__int64)a1,
                       v3,
                       a2);
  *(_QWORD *)(v5 + 8) += 72LL;
  return result;
}
