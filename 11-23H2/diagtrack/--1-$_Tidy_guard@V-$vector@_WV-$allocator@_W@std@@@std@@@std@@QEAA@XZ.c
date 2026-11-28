/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@QEAA@XZ @ 0x180153334
 * Callers:
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x18015318C (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Construct_n@PEA_WPEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z @ 0x1801DC7B8 (--$_Construct_n@PEA_WPEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x1801532F4 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tidy_guard<std::vector<wchar_t>>::~_Tidy_guard<std::vector<wchar_t>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<wchar_t>::_Tidy(v1);
}
