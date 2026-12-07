/*
 * XREFs of ?_Tidy@?$numpunct@_W@std@@AEAAXXZ
 * Callers:
 *     ??1?$numpunct@_W@std@@MEAA@XZ
 *     ??1?$numpunct@G@std@@MEAA@XZ
 *     _std::numpunct_unsigned_short_::_Init_::_1_::catch$0
 *     _std::numpunct_wchar_t_::_Init_::_1_::catch$0
 * Callees:
 *     <none>
 */

__int64 __fastcall std::numpunct<wchar_t>::_Tidy(__int64 *a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  return operator delete[](a1[5]);
}
