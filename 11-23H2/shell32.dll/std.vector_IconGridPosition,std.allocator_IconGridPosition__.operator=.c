/*
 * XREFs of ??4?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAAAEAV01@V?$initializer_list@UIconGridPosition@@@1@@Z
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

__int64 __fastcall std::vector<IconGridPosition>::operator=(__int64 a1, __int64 a2)
{
  const void *v2; // rbp
  signed __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  char *v6; // rbx
  __int64 result; // rax

  v2 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  v5 = 0xAAAAAAAAAAAAAAABuLL * (v4 >> 2);
  if ( v5 > 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2) )
  {
    std::vector<IconGridPosition>::_Clear_and_reserve_geometric(a1, v5);
  }
  v6 = *(char **)a1;
  memmove_0(*(void **)a1, v2, v4);
  result = a1;
  *(_QWORD *)(a1 + 8) = &v6[v4];
  return result;
}
