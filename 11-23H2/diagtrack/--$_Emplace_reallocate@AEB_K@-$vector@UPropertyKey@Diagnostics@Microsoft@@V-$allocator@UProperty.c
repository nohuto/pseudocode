/*
 * XREFs of ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x1802501B4
 * Callers:
 *     ??R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802506A0 (--R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ?_Change_array@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPropertyKey@Diagnostics@Microsoft@@_K1@Z @ 0x1800DCE0C (-_Change_array@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostic.c)
 *     ?allocate@?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@_K@Z @ 0x1800DCEA0 (-allocate@-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x1800DCEEC (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnost.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800E88EC (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  __int64 v10; // rcx
  char *v11; // rbx
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rcx
  __int64 v16; // r11
  char *v18; // [rsp+20h] [rbp-48h]

  v6 = ((__int64)a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v7 + 1);
  v18 = (char *)std::allocator<Microsoft::Diagnostics::PropertyKey>::allocate(v10, v9);
  v11 = &v18[40 * v6];
  v12 = *a3;
  *(_QWORD *)v11 = 0LL;
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 3) = 7LL;
  *((_QWORD *)v11 + 4) = v12;
  v13 = (_QWORD *)a1[1];
  v14 = (__int64)v18;
  v15 = (_QWORD *)*a1;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v15, a2, (__int64)v18);
    v14 = (__int64)(v11 + 40);
    v13 = (_QWORD *)a1[1];
    v15 = a2;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v15, v13, v14);
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Change_array((__int64)a1, v16, v8, v9);
  return v11;
}
