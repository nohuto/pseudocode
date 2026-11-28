/*
 * XREFs of ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1800A5AEC
 * Callers:
 *     ?CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x1803495C0 (-CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV-$vector@V-$basic_string@_WU-.c)
 *     ?FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA?AV?$optional@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180349A58 (-FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA-AV-$optional@U-$pair@V-$.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1800A388C (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@@Z @ 0x1800A49D0 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // r8

  *a1 = 0LL;
  std::regex_traits<wchar_t>::regex_traits<wchar_t>(a1 + 1);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v4 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(a1, v4, v5, 256);
  return a1;
}
