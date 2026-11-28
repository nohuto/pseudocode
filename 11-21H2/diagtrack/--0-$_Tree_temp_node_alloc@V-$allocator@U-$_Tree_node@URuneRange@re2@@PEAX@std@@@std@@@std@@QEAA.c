/*
 * XREFs of ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@@Z @ 0x18028A0D8
 * Callers:
 *     ??$_Emplace@AEBURuneRange@re2@@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@_N@1@AEBURuneRange@re2@@@Z @ 0x18028984C (--$_Emplace@AEBURuneRange@re2@@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allo.c)
 *     ??$_Emplace@URuneRange@re2@@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@_N@1@$$QEAURuneRange@re2@@@Z @ 0x180289944 (--$_Emplace@URuneRange@re2@@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocat.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800740C8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
        _QWORD *a1,
        __int64 a2)
{
  size_t size_of; // rax

  *a1 = a2;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  a1[1] = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  return a1;
}
