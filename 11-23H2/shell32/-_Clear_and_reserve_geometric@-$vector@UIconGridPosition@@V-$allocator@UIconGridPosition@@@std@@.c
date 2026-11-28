/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x180168818
 * Callers:
 *     ??4?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAAAEAV01@V?$initializer_list@UIconGridPosition@@@1@@Z @ 0x180167E40 (--4-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAAAEAV01@V-$initial.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@CAXXZ @ 0x18010A888 (-_Xlength@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVi.c)
 */

__int64 __fastcall std::vector<IconGridPosition>::_Clear_and_reserve_geometric(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8

  v2 = 0x1555555555555555LL;
  if ( a2 > 0x1555555555555555LL )
    std::vector<std::shared_ptr<WallpaperVisual>>::_Xlength();
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2);
  v5 = v4 >> 1;
  if ( v4 <= 0x1555555555555555LL - (v4 >> 1) )
  {
    v2 = v5 + v4;
    if ( v5 + v4 < a2 )
      v2 = a2;
  }
  if ( *(_QWORD *)a1 )
  {
    std::_Deallocate<16,0>(*(void **)a1, 12 * v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return std::vector<IconGridPosition>::_Buy_raw(a1, v2);
}
