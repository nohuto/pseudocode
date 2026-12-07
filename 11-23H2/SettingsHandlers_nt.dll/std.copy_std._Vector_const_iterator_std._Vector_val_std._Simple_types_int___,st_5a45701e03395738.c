/*
 * XREFs of ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z
 * Callers:
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled
 * Callees:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z
 */

_OWORD *__fastcall std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        _OWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        __int128 *a4)
{
  __int128 v4; // xmm0
  unsigned int *v6; // rdi
  _OWORD *result; // rax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a4;
  *(_OWORD *)v9 = *a4;
  v6 = a2;
  if ( a2 != a3 )
  {
    do
    {
      std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v9, v6++);
    }
    while ( v6 != a3 );
    v4 = *(_OWORD *)v9;
  }
  result = a1;
  *a1 = v4;
  return result;
}
