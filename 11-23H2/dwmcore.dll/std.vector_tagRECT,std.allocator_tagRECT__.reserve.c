/*
 * XREFs of ?reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?AddTransientDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@V?$allocator@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@@2@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<tagRECT>::reserve(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  SIZE_T size_of; // rax
  char *v6; // rbp

  if ( a2 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<std::unique_ptr<ICheckMPOCache>>::_Xlength();
    }
    v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
    size_of = std::_Get_size_of_n<16>(a2);
    v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    memmove_0(v6, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    if ( *(_QWORD *)a1 )
    {
      std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = &v6[v4 & 0xFFFFFFFFFFFFFFF0uLL];
    *(_QWORD *)(a1 + 16) = &v6[16 * a2];
  }
}
