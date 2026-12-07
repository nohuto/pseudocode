/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const____::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Move_unchecked@PEAEPEAE@std@@YAPEAEPEAE00@Z
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const____::_1_::catch_5(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rbx
  __int64 v4; // rdi
  char *v5; // r8
  char *v6; // rcx
  __int64 *v7; // rbx

  v3 = (char *)a2[15];
  v4 = a2[5];
  std::_Uninitialized_move<unsigned char *>(&v3[v4], (__int64)&v3[2 * v4], v3);
  v5 = &v3[v4];
  v6 = &v3[2 * v4];
  v7 = (__int64 *)a2[14];
  std::_Move_unchecked<unsigned char *,unsigned char *>(v6, *v7, v5);
  *v7 = a2[4];
  throw;
}
