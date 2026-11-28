/*
 * XREFs of ??$_Emplace_reallocate@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEA_K@Z @ 0x180242D84
 * Callers:
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18024332C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEBA_K_K@Z @ 0x180073424 (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@_K@Z @ 0x18012340C (-allocate@-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@.c)
 *     ?_Change_array@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPropertyKey@Diagnostics@Microsoft@@_K1@Z @ 0x180123458 (-_Change_array@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostic.c)
 *     ?_Umove_if_noexcept@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUPropertyKey@Diagnostics@Microsoft@@00@Z @ 0x1801234F0 (-_Umove_if_noexcept@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagn.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18013201C (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnost.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 &>(
        _QWORD **a1,
        char *a2,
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
  char *v14; // r8
  __int64 v15; // r11
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v16; // r11
  __int64 v17; // rcx
  char *result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v20; // [rsp+70h] [rbp+8h]

  v6 = (a2 - (char *)*a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * (a1[1] - *a1);
  if ( v7 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<std::pair<std::string,unsigned __int64>>::_Calculate_growth(a1, v7 + 1);
  v11 = (char *)std::allocator<Microsoft::Diagnostics::PropertyKey>::allocate(v10, v9);
  v19 = v11;
  v12 = &v11[40 * v6];
  try
  {
    v13 = *a3;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 7LL;
    *(_WORD *)v12 = 0;
    *((_QWORD *)v12 + 4) = v13;
    v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12;
    v14 = (char *)a1[1];
    if ( a2 == v14 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Umove_if_noexcept(v13, (char *)*a1, v14, (__int64)v11);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(*a1, a2, v11);
      v20 = v16;
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(a2, a1[1], v12 + 40);
    }
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Change_array(a1, v15, v8, v9);
    result = v12;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Destroy(
      v17,
      v20,
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v12 + 40));
    std::_Deallocate<16,0>(v19, 40 * v9);
    throw;
  }
  return result;
}
