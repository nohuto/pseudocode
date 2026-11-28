/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x18024407C
 * Callers:
 *     _std::_Uninitialized_copy_bond::FieldDef___std::allocator_bond::FieldDef____::_1_::dtor$0 @ 0x180278A4E (_std--_Uninitialized_copy_bond--FieldDef___std--allocator_bond--FieldDef____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<bond::FieldDef>>::~_Uninitialized_backout_al<std::allocator<bond::FieldDef>>(
        bond::FieldDef **a1)
{
  std::_Destroy_range<std::allocator<bond::FieldDef>>(*a1, a1[1]);
}
