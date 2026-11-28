/*
 * XREFs of ??$GetUnchecked@_J@JsonValue@@QEBA_JXZ @ 0x1800DA5E4
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonValue::GetUnchecked<__int64>(__int64 a1)
{
  unsigned __int64 v1; // rax

  v1 = (2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2;
  switch ( *(_DWORD *)(a1 + 8) )
  {
    case 1:
      return *(char *)(a1 + 4 * v1);
    case 2:
      return *(__int16 *)(a1 + 4 * v1);
    case 4:
      return *(int *)(a1 + 4 * v1);
    case 8:
      return *(_QWORD *)(a1 + 4 * v1);
  }
  return 0LL;
}
