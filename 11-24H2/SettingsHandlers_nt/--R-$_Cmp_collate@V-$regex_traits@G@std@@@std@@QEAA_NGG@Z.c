/*
 * XREFs of ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x1801266F4
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18012181C (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEBGV-$.c)
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180121940 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@V-$.c)
 * Callees:
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18012D594 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

bool __fastcall std::_Cmp_collate<std::regex_traits<unsigned short>>::operator()(
        _QWORD *a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  __int64 v3; // rdi
  unsigned __int16 v5; // bx

  v3 = *a1;
  v5 = std::_Regex_traits<unsigned short>::translate(*a1, a3);
  return (unsigned __int16)std::_Regex_traits<unsigned short>::translate(v3, a2) == v5;
}
