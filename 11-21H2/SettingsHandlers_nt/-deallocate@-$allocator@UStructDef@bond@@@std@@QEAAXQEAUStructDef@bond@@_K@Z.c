/*
 * XREFs of ?deallocate@?$allocator@UStructDef@bond@@@std@@QEAAXQEAUStructDef@bond@@_K@Z @ 0x180217620
 * Callers:
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$5 @ 0x18024A98F (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--_Resize_reallocate__ea_18024A98F.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<bond::StructDef>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 224 * a3);
}
