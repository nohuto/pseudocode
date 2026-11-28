/*
 * XREFs of ??R?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@QEAA_N_W0@Z @ 0x1801DEC80
 * Callers:
 *     ??$_Cmp_chrange@PEB_WPEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x1801DD824 (--$_Cmp_chrange@PEB_WPEB_WU-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U-$.c)
 *     ??$_Cmp_chrange@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@PEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEB_W1U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x18033A898 (--$_Cmp_chrange@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@PEB_WU-$_Cmp_collate@V-$re.c)
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@PEB_WV?$regex_traits@_W@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEB_W1AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18033A920 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@PEB_WV.c)
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V12@V?$regex_traits@_W@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18033AA44 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@V12@V-.c)
 *     ??$_Compare@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V12@V?$regex_traits@_W@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18033AB68 (--$_Compare@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V12@V-$regex_traits@_W@2@@std@.c)
 * Callees:
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801E3354 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

bool __fastcall std::_Cmp_collate<std::regex_traits<wchar_t>>::operator()(_QWORD *a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rdi
  __int16 v5; // bx

  v3 = *a1;
  v5 = std::_Regex_traits<wchar_t>::translate(*a1, a2);
  return v5 == (__int16)std::_Regex_traits<wchar_t>::translate(v3, a3);
}
