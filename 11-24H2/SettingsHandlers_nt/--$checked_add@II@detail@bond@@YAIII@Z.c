/*
 * XREFs of ??$checked_add@II@detail@bond@@YAIII@Z @ 0x180131BEC
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x180131EC0 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x180131FA8 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 * Callees:
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059570 (--0overflow_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 */

__int64 __fastcall bond::detail::checked_add<unsigned int,unsigned int>(int a1, unsigned int a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( ~a1 < a2 )
  {
    std::overflow_error::overflow_error((std::overflow_error *)pExceptionObject, "Overflow on addition");
    throw (std::overflow_error *)pExceptionObject;
  }
  return a1 + a2;
}
