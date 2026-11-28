/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonConstIterator@@@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@1@QEAU21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAVJsonConstIterator@@@Z @ 0x18027E9F8
 * Callers:
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1802831E4 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1800C9498 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800DEA34 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@2@_K1@Z @ 0x180287A8C (-_Change_array@-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJsonConstIt.c)
 */

_OWORD *__fastcall std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Emplace_reallocate<std::wstring_view,JsonConstIterator &>(
        char **a1,
        char *a2,
        _OWORD *a3,
        _OWORD *a4)
{
  char *v6; // rbx
  signed __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r13
  unsigned __int64 v11; // r12
  size_t size_of; // rax
  _QWORD *v13; // rdx
  _OWORD *v14; // rdi
  char *v15; // r8
  char *v16; // rax
  _OWORD *v17; // rcx
  char *v18; // rcx
  signed __int64 v19; // rax

  v6 = a2;
  v8 = a2 - *a1;
  v9 = (a1[1] - *a1) >> 5;
  if ( v9 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v10 = v9 + 1;
  v11 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v9 + 1);
  size_of = std::_Get_size_of_n<32>(v11);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (_OWORD *)((char *)v13 + (v8 & 0xFFFFFFFFFFFFFFE0uLL));
  *v14 = *a3;
  v14[1] = *a4;
  v15 = a1[1];
  v16 = *a1;
  v17 = v13;
  if ( v6 == v15 )
  {
    while ( v16 != v15 )
    {
      *v17 = *(_OWORD *)v16;
      v17[1] = *((_OWORD *)v16 + 1);
      v17 += 2;
      v16 += 32;
    }
  }
  else
  {
    while ( v16 != v6 )
    {
      *v17 = *(_OWORD *)v16;
      v17[1] = *((_OWORD *)v16 + 1);
      v17 += 2;
      v16 += 32;
    }
    v18 = a1[1];
    if ( v6 != v18 )
    {
      v19 = (char *)(v14 + 2) - v6;
      do
      {
        *(_OWORD *)&v6[v19] = *(_OWORD *)v6;
        *(_OWORD *)&v6[v19 + 16] = *((_OWORD *)v6 + 1);
        v6 += 32;
      }
      while ( v6 != v18 );
    }
  }
  std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Change_array(a1, v13, v10, v11);
  return v14;
}
