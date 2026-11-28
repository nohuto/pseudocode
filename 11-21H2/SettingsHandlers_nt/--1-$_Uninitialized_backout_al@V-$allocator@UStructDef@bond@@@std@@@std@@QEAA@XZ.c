/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x1802172B8
 * Callers:
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::dtor$4 @ 0x18024A97D (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--_Resize_reallocate_std--_Value_i.c)
 *     _bond::_dynamic_initializer_for__g_premadeSchemas___::_1_::dtor$1 @ 0x18024AB78 (_bond--_dynamic_initializer_for__g_premadeSchemas___--_1_--dtor$1.c)
 * Callees:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802174B8 (--1StructDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<bond::StructDef>>::~_Uninitialized_backout_al<std::allocator<bond::StructDef>>(
        bond::StructDef **a1)
{
  bond::StructDef *v1; // rdi
  bond::StructDef *i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (bond::StructDef *)((char *)i + 224) )
    bond::StructDef::~StructDef(i);
}
