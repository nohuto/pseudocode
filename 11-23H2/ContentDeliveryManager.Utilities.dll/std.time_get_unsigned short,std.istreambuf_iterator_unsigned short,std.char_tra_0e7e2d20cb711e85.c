/*
 * XREFs of ?_Tidy@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEAAXXZ
 * Callers:
 *     _std::time_get_char_std::istreambuf_iterator_char_std::char_traits_char_____::_Init_::_1_::catch$0
 *     _std::time_get_unsigned_short_std::istreambuf_iterator_unsigned_short_std::char_traits_unsigned_short_____::_Init_::_1_::catch$0
 * Callees:
 *     ??_V@YAXPEAX@Z_0
 */

void __fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Tidy(__int64 *a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[3]);
  operator delete[](a1[4]);
}
