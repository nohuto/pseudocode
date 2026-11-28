/*
 * XREFs of ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18013201C
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180088D18 (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropert.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18012328C (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@_ea_18012328C.c)
 *     ??$_Emplace_reallocate@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEA_K@Z @ 0x180242D84 (--$_Emplace_reallocate@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x180242EAC (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802430F8 (--$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@-$vector@UPropertyKey@Diagnostics@Mi.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(_QWORD *a1, _QWORD *a2, _OWORD *a3)
{
  _OWORD *result; // rax
  _QWORD *v4; // r8
  char *v5; // r9

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 3;
    v5 = (char *)((char *)result - (char *)a1);
    do
    {
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5) = 0LL;
      *result = *(_OWORD *)(v4 - 3);
      result[1] = *(_OWORD *)(v4 - 1);
      *(v4 - 1) = 0LL;
      result = (_OWORD *)((char *)result + 40);
      *v4 = 7LL;
      *((_WORD *)v4 - 12) = 0;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 + 8) = v4[1];
      v4 += 5;
    }
    while ( v4 - 3 != a2 );
  }
  return result;
}
