/*
 * XREFs of ?find@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@AEBURuneRange@re2@@@Z @ 0x1802C9494
 * Callers:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1802C73B8 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x1802C84D8 (-RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802CF46C (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     ??$_Find_lower_bound@URuneRange@re2@@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@AEBURuneRange@re2@@@Z @ 0x1802C6C9C (--$_Find_lower_bound@URuneRange@re2@@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::find(
        __int64 *a1,
        __int64 a2,
        int *a3)
{
  __int64 *v5; // r11
  __int64 v6; // r10
  __int64 *result; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::_Find_lower_bound<re2::RuneRange>(
    a1,
    (__int64)v8,
    a3);
  v6 = v9;
  if ( *(_BYTE *)(v9 + 25) || a3[1] < *(_DWORD *)(v9 + 28) )
    v6 = *a1;
  result = v5;
  *v5 = v6;
  return result;
}
