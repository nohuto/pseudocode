/*
 * XREFs of ??$_Cmp_chrange@PEB_WPEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x1801D0DC8
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1800F4E00 (--$_Compare@PEB_WPEB_WV-$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV-$regex_traits@_W@0@W4syn.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@QEAA_N_W0@Z @ 0x1801D2130 (--R-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@QEAA_N_W0@Z.c)
 */

unsigned __int16 *std::_Cmp_chrange<wchar_t const *,wchar_t const *,std::_Cmp_collate<std::regex_traits<wchar_t>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        ...)
{
  unsigned __int16 *i; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  va_list va; // [rsp+50h] [rbp+28h] BYREF

  va_start(va, a4);
  for ( i = a1; i != a2; ++i )
  {
    if ( a3 == a4 )
      return i;
    v9 = *a3;
    v10 = *i;
    ++a3;
    if ( !(unsigned __int8)std::_Cmp_collate<std::regex_traits<wchar_t>>::operator()(va, v10, v9) )
      return a1;
  }
  if ( a3 != a4 )
    return a1;
  return i;
}
