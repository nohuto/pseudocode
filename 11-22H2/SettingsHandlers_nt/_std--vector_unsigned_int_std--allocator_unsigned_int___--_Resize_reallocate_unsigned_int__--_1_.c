/*
 * XREFs of _std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize_reallocate_unsigned_int__::_1_::catch$0 @ 0x180267558
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@I@std@@QEAAXQEAI_K@Z @ 0x1800B5268 (-deallocate@-$allocator@I@std@@QEAAXQEAI_K@Z.c)
 */

void __fastcall __noreturn std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize_reallocate_unsigned_int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<unsigned int>::deallocate(a1, *(void **)(a2 + 104), *(_QWORD *)(a2 + 88));
  throw;
}
