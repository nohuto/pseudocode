/*
 * XREFs of ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18025156C
 * Callers:
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x180028550 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 * Callees:
 *     ?_Change_array@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPropertyKey@Diagnostics@Microsoft@@_K1@Z @ 0x1800DC93C (-_Change_array@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostic.c)
 *     ?allocate@?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@_K@Z @ 0x1800DC9D0 (-allocate@-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x1800DCA1C (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnost.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800E84AC (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<Microsoft::Diagnostics::PropertyKey>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  char *v11; // rbx
  _QWORD *v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rcx
  __int64 v15; // r11
  char *v17; // [rsp+20h] [rbp-48h]

  v6 = ((__int64)a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v7 + 1);
  v17 = (char *)std::allocator<Microsoft::Diagnostics::PropertyKey>::allocate(v10, v9);
  v11 = &v17[40 * v6];
  *(_QWORD *)v11 = 0LL;
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 3) = 0LL;
  *(_OWORD *)v11 = *(_OWORD *)a3;
  *((_OWORD *)v11 + 1) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  *((_QWORD *)v11 + 4) = *(_QWORD *)(a3 + 32);
  v12 = (_QWORD *)a1[1];
  v13 = (__int64)v17;
  v14 = (_QWORD *)*a1;
  if ( a2 != v12 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v14, a2, (__int64)v17);
    v13 = (__int64)(v11 + 40);
    v12 = (_QWORD *)a1[1];
    v14 = a2;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v14, v12, v13);
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Change_array((__int64)a1, v15, v8, v9);
  return v11;
}
