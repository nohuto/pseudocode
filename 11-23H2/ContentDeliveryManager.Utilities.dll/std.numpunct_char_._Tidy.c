/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ
 * Callers:
 *     _std::numpunct_char_::_Init_::_1_::catch$0
 * Callees:
 *     ??_V@YAXPEAX@Z_0
 */

void __fastcall std::numpunct<char>::_Tidy(__int64 *a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  operator delete[](a1[5]);
}
