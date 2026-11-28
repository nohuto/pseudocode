/*
 * XREFs of ??$_Emplace_reallocate@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEA_K@Z @ 0x180251218
 * Callers:
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_TAEA_K@Z @ 0x180251790 (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 * Callees:
 *     ?_Change_array@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPropertyKey@Diagnostics@Microsoft@@_K1@Z @ 0x1800DC93C (-_Change_array@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostic.c)
 *     ?allocate@?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@_K@Z @ 0x1800DC9D0 (-allocate@-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x1800DCA1C (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnost.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800E84AC (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  __int64 v10; // rcx
  char *v11; // rax
  char *v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v17; // r11
  __int64 v18; // r11
  char *result; // rax
  char *v20; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v21; // [rsp+70h] [rbp+8h]

  v6 = ((__int64)a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v7 + 1);
  v11 = (char *)std::allocator<Microsoft::Diagnostics::PropertyKey>::allocate(v10, v9);
  v20 = v11;
  v12 = &v11[40 * v6];
  try
  {
    v13 = *a3;
    *(_QWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 7LL;
    *((_QWORD *)v12 + 4) = v13;
    v21 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12;
    v14 = (_QWORD *)a1[1];
    v15 = (__int64)v11;
    v16 = (_QWORD *)*a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v16, a2, (__int64)v11);
      v21 = v17;
      v15 = (__int64)(v12 + 40);
      v14 = (_QWORD *)a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v16, v14, v15);
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Change_array((__int64)a1, v18, v8, v9);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(
      v21,
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v12 + 40));
    std::_Deallocate<16,0>(v20, 40 * v9);
    throw;
  }
  return result;
}
