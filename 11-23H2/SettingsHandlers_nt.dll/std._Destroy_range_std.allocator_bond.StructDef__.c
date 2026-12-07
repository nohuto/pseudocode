/*
 * XREFs of ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStructDef@bond@@_K1@Z
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXXZ
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0
 * Callees:
 *     ??1StructDef@bond@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<bond::StructDef>>(void **this, bond::StructDef *a2)
{
  void **v3; // rbx

  if ( this != (void **)a2 )
  {
    v3 = this;
    do
    {
      bond::StructDef::~StructDef(v3);
      v3 += 28;
    }
    while ( v3 != (void **)a2 );
  }
}
