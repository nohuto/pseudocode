/*
 * XREFs of ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x180153A04
 * Callers:
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x18015383C (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Construct_n@PEA_WPEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z @ 0x1801DD8A8 (--$_Construct_n@PEA_WPEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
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
