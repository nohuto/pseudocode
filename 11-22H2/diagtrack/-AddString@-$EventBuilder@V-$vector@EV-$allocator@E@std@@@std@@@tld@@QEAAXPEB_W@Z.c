/*
 * XREFs of ?AddString@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_W@Z @ 0x1802158FC
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     <none>
 */

void *__fastcall tld::EventBuilder<std::vector<unsigned char>>::AddString(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  return tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((_QWORD **)(a1 + 16), a2, 2 * (int)v2 + 2);
}
