/*
 * XREFs of ?deallocate@?$allocator@W4PayloadType@@@std@@QEAAXQEAW4PayloadType@@_K@Z @ 0x1800D3D0C
 * Callers:
 *     _std::vector_enum_PayloadType_std::allocator_enum_PayloadType___::_Emplace_reallocate_enum_PayloadType_const_&__::_1_::catch$0 @ 0x18023FA4A (_std--vector_enum_PayloadType_std--allocator_enum_PayloadType___--_Emplace_reallocate_enum_Paylo.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<enum PayloadType>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 4 * a3);
}
