/*
 * XREFs of ?deallocate@?$allocator@U_LUID@@@std@@QEAAXQEAU_LUID@@_K@Z
 * Callers:
 *     _std::vector__LUID_std::allocator__LUID___::_Emplace_reallocate__LUID_const_&__::_1_::catch$21
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::allocator<_LUID>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 8 * a3);
}
