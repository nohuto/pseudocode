/*
 * XREFs of _std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize_reallocate_unsigned_int__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@I@std@@QEAAXQEAI_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize_reallocate_unsigned_int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<unsigned int>::deallocate(a1, *(void **)(a2 + 104), *(_QWORD *)(a2 + 88));
  throw;
}
