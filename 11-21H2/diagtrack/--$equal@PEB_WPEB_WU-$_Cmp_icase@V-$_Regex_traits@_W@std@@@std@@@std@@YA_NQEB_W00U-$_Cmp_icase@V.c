/*
 * XREFs of ??$equal@PEB_WPEB_WU?$_Cmp_icase@V?$_Regex_traits@_W@std@@@std@@@std@@YA_NQEB_W00U?$_Cmp_icase@V?$_Regex_traits@_W@std@@@0@@Z @ 0x1800EB880
 * Callers:
 *     ??$lookup_classname@PEB_W@?$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z @ 0x1800EB7B4 (--$lookup_classname@PEB_W@-$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::equal<wchar_t const *,wchar_t const *,std::_Cmp_icase<std::_Regex_traits<wchar_t>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r15
  unsigned __int16 *i; // r14
  unsigned __int16 v8; // si
  __int16 v9; // di
  __int64 v10; // r8

  v5 = a3 - (_QWORD)a1;
  for ( i = a1; i != a2; ++i )
  {
    v8 = *i;
    v9 = std::ctype<wchar_t>::tolower(*(_QWORD *)(a4 + 8), *(unsigned __int16 *)((char *)i + v5), a3);
    if ( (unsigned __int16)std::ctype<wchar_t>::tolower(*(_QWORD *)(a4 + 8), v8, v10) != v9 )
      return 0;
  }
  return 1;
}
