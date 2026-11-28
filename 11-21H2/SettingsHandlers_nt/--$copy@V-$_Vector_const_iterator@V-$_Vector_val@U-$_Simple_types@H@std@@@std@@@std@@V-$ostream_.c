/*
 * XREFs of ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801BE9CC
 * Callers:
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801C4824 (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180025684 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 */

__int128 *__fastcall std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        __int128 *a1,
        unsigned int *a2,
        unsigned int *a3,
        __int128 *a4)
{
  unsigned int *i; // rdi
  __int128 *result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h]

  v9 = *a4;
  for ( i = a2; i != a3; ++i )
  {
    std::basic_ostream<unsigned short>::operator<<(*((_QWORD *)&v9 + 1), *i);
    if ( (_QWORD)v9 )
      std::operator<<<unsigned short,std::char_traits<unsigned short>>(*((__int64 **)&v9 + 1), v9);
  }
  result = a1;
  *a1 = *a4;
  return result;
}
