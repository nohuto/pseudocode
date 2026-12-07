/*
 * XREFs of ??1StructDef@bond@@QEAA@XZ
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z
 *     _std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4
 *     _std::_Uninit_move_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$7
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ
 *     ??1TypeDef@bond@@QEAA@XZ
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ
 */

void __fastcall bond::StructDef::~StructDef(bond::StructDef *this)
{
  __int64 v2; // rdi

  std::vector<bond::FieldDef>::_Tidy((__int64 *)this + 25);
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 24));
    operator delete(v2);
    *((_QWORD *)this + 24) = 0LL;
  }
  bond::Metadata::~Metadata(this);
}
