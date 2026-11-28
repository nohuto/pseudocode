/*
 * XREFs of ?_Destroy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXPEAUStructDef@bond@@0@Z @ 0x1802175E4
 * Callers:
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$5 @ 0x18024A98F (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--_Resize_reallocate__ea_18024A98F.c)
 * Callees:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802174B8 (--1StructDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::_Destroy(__int64 a1, bond::StructDef *a2, bond::StructDef *a3)
{
  bond::StructDef *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      bond::StructDef::~StructDef(v4);
      v4 = (bond::StructDef *)((char *)v4 + 224);
    }
    while ( v4 != a3 );
  }
}
