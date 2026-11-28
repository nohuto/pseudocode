/*
 * XREFs of _std::vector_enum_PayloadType_std::allocator_enum_PayloadType___::_Emplace_reallocate_enum_PayloadType_const_&__::_1_::catch$0 @ 0x18023FA4A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@W4PayloadType@@@std@@QEAAXQEAW4PayloadType@@_K@Z @ 0x1800D3D0C (-deallocate@-$allocator@W4PayloadType@@@std@@QEAAXQEAW4PayloadType@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_enum_PayloadType_std::allocator_enum_PayloadType___::_Emplace_reallocate_enum_PayloadType_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<enum PayloadType>::deallocate(a1, *(char **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
