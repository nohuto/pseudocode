/*
 * XREFs of ?AddU8@?$MetadataBuilderBase@V?$vector@EV?$allocator@E@std@@@std@@@detail@tld@@IEAAXE@Z @ 0x180215A60
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x18021509C (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 */

unsigned __int8 __fastcall tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddU8(__int64 *a1, char a2)
{
  __int64 v2; // rcx
  unsigned __int8 result; // al
  unsigned __int8 *v4; // rdx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *a1;
  result = a2;
  v4 = *(unsigned __int8 **)(v2 + 8);
  if ( v4 == *(unsigned __int8 **)(v2 + 16) )
    return (unsigned __int8)std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(
                              (const void **)v2,
                              v4,
                              &v5);
  *v4 = result;
  ++*(_QWORD *)(v2 + 8);
  return result;
}
