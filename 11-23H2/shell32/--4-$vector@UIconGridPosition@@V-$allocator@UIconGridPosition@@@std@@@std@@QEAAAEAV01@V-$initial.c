/*
 * XREFs of ??4?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAAAEAV01@V?$initializer_list@UIconGridPosition@@@1@@Z @ 0x180167E40
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1806B77F0 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x180168818 (-_Clear_and_reserve_geometric@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 */

__int64 *__fastcall std::vector<IconGridPosition>::operator=(__int64 *a1, __int64 a2)
{
  const void *v2; // rbp
  signed __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 *result; // rax

  v2 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  if ( 0xAAAAAAAAAAAAAAABuLL * (v4 >> 2) > 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 2) )
    std::vector<IconGridPosition>::_Clear_and_reserve_geometric(a1);
  v5 = *a1;
  memmove_0((void *)*a1, v2, v4);
  result = a1;
  a1[1] = v4 + v5;
  return result;
}
