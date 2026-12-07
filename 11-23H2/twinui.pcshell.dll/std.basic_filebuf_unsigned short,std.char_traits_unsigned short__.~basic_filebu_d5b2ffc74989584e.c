/*
 * XREFs of ??1?$basic_filebuf@GU?$char_traits@G@std@@@std@@UEAA@XZ
 * Callers:
 *     ??1?$basic_ifstream@GU?$char_traits@G@std@@@std@@UEAA@XZ
 *     ??_E?$basic_filebuf@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z
 *     _std::basic_ifstream_unsigned_short_std::char_traits_unsigned_short___::basic_ifstream_unsigned_short_std::char_traits_unsigned_short____::_1_::dtor$2
 * Callees:
 *     ?_Reset_back@?$basic_filebuf@GU?$char_traits@G@std@@@std@@AEAAXXZ
 *     ?close@?$basic_filebuf@GU?$char_traits@G@std@@@std@@QEAAPEAV12@XZ
 */

__int64 __fastcall std::basic_filebuf<unsigned short>::~basic_filebuf<unsigned short,std::char_traits<unsigned short>>(
        __int64 a1)
{
  *(_QWORD *)a1 = &std::basic_filebuf<unsigned short>::`vftable';
  if ( *(_QWORD *)(a1 + 128) )
  {
    std::basic_filebuf<unsigned short>::_Reset_back(a1);
  }
  if ( *(_BYTE *)(a1 + 124) )
  {
    std::basic_filebuf<unsigned short>::close(a1);
  }
  return std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(a1);
}
