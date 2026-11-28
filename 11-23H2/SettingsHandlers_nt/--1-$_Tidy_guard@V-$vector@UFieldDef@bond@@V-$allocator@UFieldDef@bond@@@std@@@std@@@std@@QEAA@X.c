/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x180244028
 * Callers:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x180243688 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::_Construct_n_bond::FieldDef___const_&_bond::FieldDef___const_&__::_1_::dtor$0 @ 0x1802789B4 (_std--vector_bond--FieldDef_std--allocator_bond--FieldDef___--_Construct_n_bond--FieldDef___cons.c)
 * Callees:
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ @ 0x1802442B0 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<bond::FieldDef>>::~_Tidy_guard<std::vector<bond::FieldDef>>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<bond::FieldDef>::_Tidy();
  return result;
}
