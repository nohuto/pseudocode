/*
 * XREFs of ??$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$09@std@@V?$initializer_list@VFieldAggregationMode@Diagnostics@Microsoft@@@5@@Z @ 0x18027CB98
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802804B8 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x1802AD518 (-StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z.c)
 * Callees:
 *     ?set@?$bitset@$09@std@@QEAAAEAV12@_K_N@Z @ 0x1800FA480 (-set@-$bitset@$09@std@@QEAAAEAV12@_K_N@Z.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::FieldAggregationMode>(
        _DWORD *a1,
        unsigned __int8 **a2)
{
  unsigned __int8 *v2; // rsi
  unsigned __int8 *v3; // rbx

  v2 = a2[1];
  v3 = *a2;
  *a1 = 0;
  while ( v3 != v2 )
    std::bitset<10>::set((__int64)a1, *v3++);
  return a1;
}
