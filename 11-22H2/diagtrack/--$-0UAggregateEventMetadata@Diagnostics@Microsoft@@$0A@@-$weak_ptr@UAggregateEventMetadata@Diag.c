/*
 * XREFs of ??$?0UAggregateEventMetadata@Diagnostics@Microsoft@@$0A@@?$weak_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18029925C
 * Callers:
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x18029FC9C (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::weak_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::weak_ptr<Microsoft::Diagnostics::AggregateEventMetadata>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a2[1] )
  {
    *a1 = *a2;
    v2 = a2[1];
    a1[1] = v2;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 12));
  }
  return a1;
}
