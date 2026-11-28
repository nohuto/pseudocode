/*
 * XREFs of ??$equal@PEBGPEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@@std@@YA_NQEBG000U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x180124688
 * Callers:
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x18012476C (--$lookup_classname@PEBG@-$_Regex_traits@G@std@@QEBAFPEBG0_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::equal<unsigned short const *,unsigned short const *,std::_Cmp_icase<std::_Regex_traits<unsigned short>>>(
        char *a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char *v6; // r14
  __int64 v7; // r15
  unsigned __int16 v8; // si
  __int16 v9; // di

  v6 = a1;
  if ( (((a4 - a3) ^ (a2 - a1)) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0;
  v7 = a3 - (_QWORD)a1;
  while ( v6 != a2 )
  {
    v8 = *(_WORD *)v6;
    v9 = std::ctype<unsigned short>::tolower(*(_QWORD *)(a5 + 8), *(unsigned __int16 *)&v6[v7]);
    if ( (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(a5 + 8), v8) != v9 )
      return 0;
    v6 += 2;
  }
  return 1;
}
