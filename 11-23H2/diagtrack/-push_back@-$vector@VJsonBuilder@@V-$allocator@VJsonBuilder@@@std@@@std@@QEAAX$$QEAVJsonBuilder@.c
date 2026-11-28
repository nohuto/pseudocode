/*
 * XREFs of ?push_back@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAX$$QEAVJsonBuilder@@@Z @ 0x1801EBEF0
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113FEC (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<JsonBuilder>::push_back(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  char *result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == *(_QWORD *)(a1 + 16) )
    return std::vector<JsonBuilder>::_Emplace_reallocate<JsonBuilder>((JsonBuilder **)a1, *(char **)(a1 + 8), a2);
  *(_QWORD *)v2 = *(_QWORD *)a2;
  *(_DWORD *)(v2 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(v2 + 12) = *(_DWORD *)(a2 + 12);
  *(_BYTE *)(v2 + 16) = *(_BYTE *)(a2 + 16);
  result = 0LL;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a2 + 16) = 0;
  *(_QWORD *)(a1 + 8) += 24LL;
  return result;
}
