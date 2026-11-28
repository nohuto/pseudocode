/*
 * XREFs of ?push_back@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@QEAAX$$QEAUtagUTC_AGGREGATOR_EVENT@@@Z @ 0x1801500C8
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<tagUTC_AGGREGATOR_EVENT>::push_back(__int64 a1, _OWORD *a2)
{
  char *v3; // rdx
  char *result; // rax

  v3 = *(char **)(a1 + 8);
  if ( v3 == *(char **)(a1 + 16) )
    return std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>(a1, v3, a2);
  *(_OWORD *)v3 = *a2;
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
