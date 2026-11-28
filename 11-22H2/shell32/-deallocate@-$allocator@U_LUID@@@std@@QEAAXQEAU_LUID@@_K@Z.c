/*
 * XREFs of ?deallocate@?$allocator@U_LUID@@@std@@QEAAXQEAU_LUID@@_K@Z @ 0x18015ED40
 * Callers:
 *     _std::vector__LUID_std::allocator__LUID___::_Emplace_reallocate__LUID_const_&__::_1_::catch$21 @ 0x18015D071 (_std--vector__LUID_std--allocator__LUID___--_Emplace_reallocate__LUID_const_-__--_1_--catch$21.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<_LUID>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 8 * a3);
}
