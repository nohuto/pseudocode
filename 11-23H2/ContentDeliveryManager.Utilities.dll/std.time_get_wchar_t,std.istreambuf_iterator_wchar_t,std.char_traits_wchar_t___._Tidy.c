/*
 * XREFs of ?_Tidy@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEAA@XZ
 *     _std::time_get_wchar_t_std::istreambuf_iterator_wchar_t_std::char_traits_wchar_t_____::_Init_::_1_::catch$0
 * Callees:
 *     <none>
 */

__int64 __fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Tidy(__int64 *a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[3]);
  return operator delete[](a1[4]);
}
