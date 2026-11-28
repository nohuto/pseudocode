/*
 * XREFs of ??1?$_Tidy_guard@V?$numpunct@D@std@@@std@@QEAA@XZ @ 0x1801B6E10
 * Callers:
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1801C1600 (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     _std::numpunct_char_::_Init_::_1_::dtor$0 @ 0x18031E42C (_std--numpunct_char_--_Init_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x1801C1A50 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::numpunct<char>>::~_Tidy_guard<std::numpunct<char>>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::numpunct<char>::_Tidy();
  return result;
}
