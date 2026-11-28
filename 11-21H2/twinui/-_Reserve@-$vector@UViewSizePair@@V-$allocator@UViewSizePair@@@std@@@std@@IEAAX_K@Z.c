/*
 * XREFs of ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18018F93C
 * Callers:
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18018F9C0 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18018F7B4 (-_Reallocate@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<ViewSizePair>::_Reserve(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( !((*(_QWORD *)(a1 + 16) - v2) >> 4) )
  {
    v3 = (v2 - *(_QWORD *)a1) >> 4;
    if ( v3 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
    v6 = 0LL;
    if ( 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = v5 + (v5 >> 1);
    if ( v6 >= v4 )
      v4 = v6;
    std::vector<ViewSizePair>::_Reallocate((__int64 **)a1, v4);
  }
}
