/*
 * XREFs of ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1800AED14
 * Callers:
 *     ?CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x18033A950 (-CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV-$vector@V-$basic_string@_WU-.c)
 *     ?FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA?AV?$optional@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18033ADE8 (-FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA-AV-$optional@U-$pair@V-$.c)
 * Callees:
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x1800AF668 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1800AF9FC (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  char *v5; // r8

  *a1 = 0LL;
  std::regex_traits<wchar_t>::regex_traits<wchar_t>(a1 + 1);
  v4 = a2;
  if ( a2[3] >= 8uLL )
    v4 = (_QWORD *)*a2;
  v5 = (char *)v4 + 2 * a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(a1, a2, v5, 256LL);
  return a1;
}
