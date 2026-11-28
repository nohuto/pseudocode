/*
 * XREFs of ?_Throw_bad_cast@std@@YAXXZ @ 0x1800D36D0
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x1800CBD6C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1800CC12C (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ??0bad_cast@std@@QEAA@XZ @ 0x1800CCE78 (--0bad_cast@std@@QEAA@XZ.c)
 */

void __noreturn std::_Throw_bad_cast(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_cast::bad_cast((std::bad_cast *)pExceptionObject);
  throw (std::bad_cast *)pExceptionObject;
}
