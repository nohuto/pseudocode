/*
 * XREFs of _std::vector_int_std::allocator_int___::_Resize_reallocate_int__::_1_::catch$0 @ 0x1802485DF
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@H@std@@QEAAXQEAH_K@Z @ 0x18015A3E8 (-deallocate@-$allocator@H@std@@QEAAXQEAH_K@Z.c)
 */

void __fastcall __noreturn std::vector_int_std::allocator_int___::_Resize_reallocate_int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<int>::deallocate(a1, *(char **)(a2 + 104), *(_QWORD *)(a2 + 88));
  throw;
}
