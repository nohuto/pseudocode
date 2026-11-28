/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180021864
 * Callers:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x1800217DC (--0PremadeSchemas@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180021A88 (--$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV-$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEA.c)
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180023E60 (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180424210 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 */

unsigned __int64 __fastcall std::vector<bond::StructDef>::resize(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  result = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5);
  if ( result > 1 )
    return std::vector<bond::StructDef>::erase(a1, &v3, *(_QWORD *)a1 + 224LL);
  if ( !result )
  {
    std::vector<bond::StructDef>::_Reserve(a1, 1LL);
    std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(*(bond::Metadata **)(a1 + 8));
    result = 32 * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5);
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a1 + 8) - result + 224;
  }
  return result;
}
