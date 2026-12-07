/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const____::_1_::catch$7
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const____::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  __int64 *v3; // rbx

  v3 = *(__int64 **)(a2 + 112);
  std::_Uninitialized_move<unsigned char *>(*(void **)(a2 + 128), *v3, *(void **)(a2 + 120));
  *v3 = *(_QWORD *)(a2 + 32);
  throw;
}
