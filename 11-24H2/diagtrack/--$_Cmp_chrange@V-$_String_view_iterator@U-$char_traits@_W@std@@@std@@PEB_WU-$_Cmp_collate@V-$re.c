/*
 * XREFs of ??$_Cmp_chrange@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@PEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEB_W1U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x1803477C0
 * Callers:
 *     ??$_Compare@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@PEB_WV?$regex_traits@_W@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEB_W1AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18018BCC0 (--$_Compare@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@PEB_WV-$regex_traits@_W@2@@std.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@QEAA_N_W0@Z @ 0x180222DC0 (--R-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@QEAA_N_W0@Z.c)
 */

unsigned __int16 **std::_Cmp_chrange<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t const *,std::_Cmp_collate<std::regex_traits<wchar_t>>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        ...)
{
  unsigned __int16 *i; // rsi
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // dx
  va_list va; // [rsp+58h] [rbp+30h] BYREF

  va_start(va, a5);
  for ( i = a2; i != a3; ++i )
  {
    if ( a4 == a5 )
      goto LABEL_8;
    v10 = *a4;
    v11 = *i;
    ++a4;
    if ( !std::_Cmp_collate<std::regex_traits<wchar_t>>::operator()((__int64 **)va, v11, v10) )
    {
      *a1 = a2;
      return a1;
    }
  }
  if ( a4 != a5 )
    i = a2;
LABEL_8:
  *a1 = i;
  return a1;
}
