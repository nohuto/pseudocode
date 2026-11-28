/*
 * XREFs of ??1StructDef@bond@@QEAA@XZ @ 0x180423B30
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180023EF0 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     _std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4 @ 0x1800DA828 (_std--_Uninit_def_fill_n_bond--StructDef___unsigned___int64_std--allocator_bond--StructDef__bond.c)
 *     _std::_Uninit_move_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$7 @ 0x1800DAD30 (_std--_Uninit_move_bond--StructDef___bond--StructDef___std--allocator_bond--StructDef__bond--Str.c)
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x1804240E4 (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180424210 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180423B8C (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180424004 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall bond::StructDef::~StructDef(bond::StructDef *this)
{
  void *v2; // rdi

  std::vector<bond::FieldDef>::_Tidy((char *)this + 200);
  v2 = (void *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 24));
    operator delete(v2);
    *((_QWORD *)this + 24) = 0LL;
  }
  bond::Metadata::~Metadata(this);
}
