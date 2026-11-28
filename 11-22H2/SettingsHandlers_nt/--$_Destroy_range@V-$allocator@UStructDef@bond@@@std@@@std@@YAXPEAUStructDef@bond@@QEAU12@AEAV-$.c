/*
 * XREFs of ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x1802438F4
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802439E4 (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180243C04 (--$_Uninitialized_copy@PEAUStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStruc.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180243CB0 (--$_Uninitialized_value_construct_n@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bo.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x180244090 (--1-$_Uninitialized_backout_al@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStructDef@bond@@_K1@Z @ 0x18024422C (-_Change_array@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStru.c)
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXXZ @ 0x180244310 (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@AEAAXXZ.c)
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x180278A17 (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--_Resize_reallocate_std--_Value_i.c)
 * Callees:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802441A8 (--1StructDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<bond::StructDef>>(bond::StructDef *this, bond::StructDef *a2)
{
  bond::StructDef *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      bond::StructDef::~StructDef(v3);
      v3 = (bond::StructDef *)((char *)v3 + 224);
    }
    while ( v3 != a2 );
  }
}
