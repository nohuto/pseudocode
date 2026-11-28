/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@QEAA@XZ @ 0x1801D1D6C
 * Callers:
 *     ??$_Range_construct_or_tidy@PEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iterator_tag@1@@Z @ 0x1801D139C (--$_Range_construct_or_tidy@PEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iter.c)
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x1801D1844 (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x180164AD0 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tidy_guard<std::vector<wchar_t>>::~_Tidy_guard<std::vector<wchar_t>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<wchar_t>::_Tidy(v1);
}
