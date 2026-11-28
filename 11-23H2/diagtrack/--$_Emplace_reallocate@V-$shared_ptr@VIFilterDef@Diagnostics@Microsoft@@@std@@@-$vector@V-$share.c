/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800D65F8
 * Callers:
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007B694 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #try_helpers=1
char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterDef>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // r14
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v12; // r8
  _QWORD *v13; // rcx
  unsigned __int64 v14; // rdi
  _QWORD *v15; // rdx
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  size_t v20; // r14
  _QWORD *v21; // rsi
  unsigned __int64 v22; // r12
  _QWORD *v23; // rcx
  _QWORD *v24; // r8

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v16 = v7 + 1;
  v17 = (a1[2] - *a1) >> 4;
  if ( v17 <= 0xFFFFFFFFFFFFFFFLL - (v17 >> 1) )
  {
    v18 = (v17 >> 1) + v17;
    v19 = v16;
    if ( v18 >= v16 )
      v19 = v18;
    if ( v19 > 0xFFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v8 = v19;
  }
  v20 = 2 * v8;
  v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(v20 * 8);
  v22 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v23 = (_QWORD *)((char *)v21 + v22);
  v15 = (_QWORD *)((char *)v21 + v22 + 16);
  *v23 = 0LL;
  v23[1] = 0LL;
  *v23 = *a3;
  v23[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v24 = (_QWORD *)a1[1];
  v10 = (_QWORD *)*a1;
  if ( a2 == v24 )
  {
    v9 = v21;
    while ( v10 != v24 )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      *v9 = *v10;
      v9[1] = v10[1];
      *v10 = 0LL;
      v10[1] = 0LL;
      v9 += 2;
      v10 += 2;
    }
  }
  else
  {
    v12 = v21;
    while ( v10 != a2 )
    {
      *v12 = 0LL;
      v12[1] = 0LL;
      *v12 = *v10;
      v12[1] = v10[1];
      *v10 = 0LL;
      v10[1] = 0LL;
      v12 += 2;
      v10 += 2;
    }
    v13 = (_QWORD *)a1[1];
    if ( a2 != v13 )
    {
      v14 = (char *)a2 - v22 - (char *)v21;
      do
      {
        *v15 = 0LL;
        v15[1] = 0LL;
        *v15 = *(_QWORD *)((char *)v15 + v14 - 16);
        v15[1] = *(_QWORD *)((char *)v15 + v14 - 8);
        *(_QWORD *)((char *)v15 + v14 - 16) = 0LL;
        *(_QWORD *)((char *)v15 + v14 - 8) = 0LL;
        v15 += 2;
      }
      while ( (_QWORD *)((char *)v15 + v14 - 16) != v13 );
    }
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  *a1 = (__int64)v21;
  a1[1] = (__int64)&v21[2 * v16];
  a1[2] = (__int64)&v21[v20];
  return (char *)v21 + v22;
}
