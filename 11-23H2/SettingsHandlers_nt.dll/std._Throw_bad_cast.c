/*
 * XREFs of ?_Throw_bad_cast@std@@YAXXZ
 * Callers:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 * Callees:
 *     _CxxThrowException_0
 */

void __noreturn std::_Throw_bad_cast(void)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  pExceptionObject[2] = 0LL;
  pExceptionObject[1] = "bad cast";
  pExceptionObject[0] = &cereal::Exception::`vftable';
  throw (std::bad_cast *)pExceptionObject;
}
