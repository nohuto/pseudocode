/*
 * XREFs of _std::vector__LUID_std::allocator__LUID___::_Emplace_reallocate__LUID_const_&__::_1_::catch$21
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@U_LUID@@@std@@QEAAXQEAU_LUID@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector__LUID_std::allocator__LUID___::_Emplace_reallocate__LUID_const____::_1_::catch_21(
        __int64 a1,
        __int64 a2)
{
  std::allocator<_LUID>::deallocate(a1, *(void **)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}
