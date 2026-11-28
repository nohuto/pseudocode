/*
 * XREFs of ?_Umove_if_noexcept@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUPropertyKey@Diagnostics@Microsoft@@00@Z @ 0x1801234F0
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18012328C (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@_ea_18012328C.c)
 *     ??$_Emplace_reallocate@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEA_K@Z @ 0x180242D84 (--$_Emplace_reallocate@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x180242EAC (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802430F8 (--$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@-$vector@UPropertyKey@Diagnostics@Mi.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Umove_if_noexcept(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4)
{
  char *v4; // rdx
  _QWORD *v5; // rcx
  char *result; // rax

  if ( a2 != a3 )
  {
    v4 = &a2[-a4];
    v5 = (_QWORD *)(a4 + 24);
    do
    {
      *(v5 - 1) = 0LL;
      *v5 = 0LL;
      *(_OWORD *)(v5 - 3) = *(_OWORD *)((char *)v5 + (_QWORD)v4 - 24);
      *(_OWORD *)(v5 - 1) = *(_OWORD *)((char *)v5 + (_QWORD)v4 - 8);
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 8) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v4) = 7LL;
      *(_WORD *)((char *)v5 + (_QWORD)v4 - 24) = 0;
      v5[1] = *(_QWORD *)((char *)v5 + (_QWORD)v4 + 8);
      v5 += 5;
      result = &v4[(_QWORD)v5 - 24];
    }
    while ( result != a3 );
  }
  return result;
}
