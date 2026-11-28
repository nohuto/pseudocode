/*
 * XREFs of ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18005F444
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18005F36C (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x180427004 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  while ( a1 != a2 )
  {
    bond::Metadata::Metadata(a3, a1);
    a3[24] = a1[24];
    a1[24] = 0LL;
    a3[25] = 0LL;
    a3[26] = 0LL;
    a3[27] = 0LL;
    a3[25] = a1[25];
    a3[26] = a1[26];
    a3[27] = a1[27];
    a1[25] = 0LL;
    a1[26] = 0LL;
    a1[27] = 0LL;
    a3 += 28;
    a1 += 28;
  }
  return a3;
}
