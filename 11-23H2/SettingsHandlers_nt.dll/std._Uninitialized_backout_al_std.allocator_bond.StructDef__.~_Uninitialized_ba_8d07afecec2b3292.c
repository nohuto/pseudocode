/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_value_construct_n_std::allocator_bond::StructDef____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<bond::StructDef>>::~_Uninitialized_backout_al<std::allocator<bond::StructDef>>(
        __int64 a1)
{
  std::_Destroy_range<std::allocator<bond::StructDef>>(*(void ***)a1, *(bond::StructDef **)(a1 + 8));
}
