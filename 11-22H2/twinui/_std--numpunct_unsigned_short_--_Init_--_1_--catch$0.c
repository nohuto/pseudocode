/*
 * XREFs of _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x18023CD64
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 *     ?_Tidy@?$numpunct@G@std@@AEAAXXZ @ 0x18023DE64 (-_Tidy@-$numpunct@G@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::numpunct_unsigned_short_::_Init_::_1_::catch_0(__int64 a1, __int64 a2)
{
  std::numpunct<unsigned short>::_Tidy(*(_QWORD *)(a2 + 32));
  throw;
}
