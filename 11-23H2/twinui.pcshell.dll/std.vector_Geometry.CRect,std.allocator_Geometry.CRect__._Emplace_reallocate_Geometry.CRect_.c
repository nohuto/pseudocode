/*
 * XREFs of ??$_Emplace_reallocate@UCRect@Geometry@@@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAPEAUCRect@Geometry@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?BuildOtherRegions@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXJJJJIKAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherQuadrants@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherRects@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXQEAUCRect@Geometry@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

_OWORD *__fastcall std::vector<Geometry::CRect>::_Emplace_reallocate<Geometry::CRect>(char **a1, char *a2, _OWORD *a3)
{
  char *v4; // rbx
  signed __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 size_of; // rax
  _OWORD *v11; // rax
  __int64 v12; // r10
  _OWORD *v13; // rdi
  char *v14; // rdx
  char *v15; // rcx
  char *v16; // rcx
  signed __int64 v17; // rax
  _OWORD *result; // rax
  void *v19; // [rsp+58h] [rbp+10h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<PeoplePaneViewInfo>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (__int64)v11;
  v19 = v11;
  try
  {
    v13 = (_OWORD *)((char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
    *v13 = *a3;
    v14 = a1[1];
    v15 = *a1;
    if ( v4 == v14 )
    {
      while ( v15 != v14 )
      {
        *v11++ = *(_OWORD *)v15;
        v15 += 16;
      }
    }
    else
    {
      while ( v15 != v4 )
      {
        *v11++ = *(_OWORD *)v15;
        v15 += 16;
      }
      v16 = a1[1];
      if ( v4 != v16 )
      {
        v17 = (char *)(v13 + 1) - v4;
        do
        {
          *(_OWORD *)&v4[v17] = *(_OWORD *)v4;
          v4 += 16;
        }
        while ( v4 != v16 );
      }
    }
    std::vector<Geometry::CRect>::_Change_array((__int64)a1, v12, v8, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v19, 16 * v9);
    throw;
  }
  return result;
}
