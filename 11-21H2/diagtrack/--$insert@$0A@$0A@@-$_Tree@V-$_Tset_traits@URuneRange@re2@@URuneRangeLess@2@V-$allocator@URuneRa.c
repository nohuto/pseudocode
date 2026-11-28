/*
 * XREFs of ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@std@@_N@1@$$QEAURuneRange@re2@@@Z @ 0x18028A024
 * Callers:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x18028A418 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 * Callees:
 *     ??$_Emplace@URuneRange@re2@@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@_N@1@$$QEAURuneRange@re2@@@Z @ 0x180289944 (--$_Emplace@URuneRange@re2@@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocat.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::insert<0,0>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::_Emplace<re2::RuneRange>(
    a1,
    (__int64)&v5,
    a3);
  *(_QWORD *)a2 = v5;
  *(_BYTE *)(a2 + 8) = v6;
  return a2;
}
