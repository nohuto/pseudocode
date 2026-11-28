/*
 * XREFs of ??$AddField@_W@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_WW4Type@1@I@Z @ 0x180214BD0
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x180214E14 (--$PushBackAsUtf8@V-$vector@EV-$allocator@E@std@@@std@@@tld@@YAXAEAV-$vector@EV-$allocator@E@std.c)
 */

__int64 __fastcall tld::EventBuilder<std::vector<unsigned char>>::AddField<wchar_t>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 a3)
{
  __int64 v5; // rdx

  tld::PushBackAsUtf8<std::vector<unsigned char>>(*a1);
  return tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a1, v5, a3);
}
