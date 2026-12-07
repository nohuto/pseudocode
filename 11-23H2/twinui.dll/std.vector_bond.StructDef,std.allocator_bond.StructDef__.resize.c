/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ??0PremadeSchemas@bond@@QEAA@XZ
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z
 */

unsigned __int64 __fastcall std::vector<bond::StructDef>::resize(bond::StructDef **a1)
{
  unsigned __int64 result; // rax
  bond::StructDef **v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  result = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 5);
  if ( result > 1 )
  {
    return (unsigned __int64)std::vector<bond::StructDef>::erase(a1, (__int64 *)&v3, (__int64)*a1 + 224, a1[1]);
  }
  if ( !result )
  {
    std::vector<bond::StructDef>::_Reserve((__int64 *)a1, 1uLL);
    std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
      a1[1],
      1 - 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 5));
    result = 32 * ((a1[1] - *a1) >> 5);
    a1[1] = (bond::StructDef *)((char *)a1[1] - result + 224);
  }
  return result;
}
