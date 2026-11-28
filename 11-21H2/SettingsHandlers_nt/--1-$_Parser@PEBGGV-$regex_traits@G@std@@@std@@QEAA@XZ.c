/*
 * XREFs of ??1?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800CD1DC
 * Callers:
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$6 @ 0x18023FCE8 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_18023FCE8.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::~_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        _QWORD *a1)
{
  char *v2; // rcx

  v2 = (char *)a1[4];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (a1[6] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL);
    a1[4] = 0LL;
    a1[5] = 0LL;
    a1[6] = 0LL;
  }
}
