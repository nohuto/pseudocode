/*
 * XREFs of ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x1801D5B64
 * Callers:
 *     ??$_Range_construct_or_tidy@PEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iterator_tag@1@@Z @ 0x1801D139C (--$_Range_construct_or_tidy@PEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iter.c)
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x1801D1844 (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180082050 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

char *__fastcall std::vector<wchar_t>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rax
  char *result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v4 = std::allocator<wchar_t>::allocate((__int64)a1, a2);
  *a1 = v4;
  a1[1] = v4;
  result = (char *)v4 + 2 * a2;
  a1[2] = result;
  return result;
}
