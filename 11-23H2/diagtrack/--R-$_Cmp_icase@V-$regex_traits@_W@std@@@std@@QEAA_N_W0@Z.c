/*
 * XREFs of ??R?$_Cmp_icase@V?$regex_traits@_W@std@@@std@@QEAA_N_W0@Z @ 0x1800C65F0
 * Callers:
 *     ??$_Cmp_chrange@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@PEB_WU?$_Cmp_icase@V?$regex_traits@_W@std@@@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEB_W1U?$_Cmp_icase@V?$regex_traits@_W@std@@@0@@Z @ 0x1800C655C (--$_Cmp_chrange@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@PEB_WU-$_Cmp_icase@V-$rege.c)
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@PEB_WV?$regex_traits@_W@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEB_W1AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180338C40 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@PEB_WV.c)
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V12@V?$regex_traits@_W@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180338D64 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@V12@V-.c)
 *     ??$_Compare@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V12@V?$regex_traits@_W@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180338E88 (--$_Compare@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V12@V-$regex_traits@_W@2@@std@.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Cmp_icase<std::regex_traits<wchar_t>>::operator()(
        __int64 *a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  __int64 v3; // rdi
  unsigned __int16 v5; // bx

  v3 = *a1;
  v5 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*a1 + 8), a3);
  return (unsigned __int16)std::ctype<wchar_t>::tolower(*(_QWORD *)(v3 + 8), a2) == v5;
}
