/*
 * XREFs of ?_Throw_bad_optional_access@std@@YAXXZ @ 0x18004F138
 * Callers:
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x18016FAF0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 */

void __noreturn std::_Throw_bad_optional_access(void)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v1; // [rsp+28h] [rbp-20h]

  pExceptionObject = &std::bad_optional_access::`vftable';
  v1 = 0LL;
  throw (std::bad_optional_access *)&pExceptionObject;
}
