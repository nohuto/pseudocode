/*
 * XREFs of ?_Check_grow_by_1@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801F25D8
 * Callers:
 *     ??$_Emplace@AEAK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@KPEAX@std@@_N@1@AEAK@Z @ 0x1801EC5D0 (--$_Emplace@AEAK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@IEAA-A.c)
 *     ??$_Emplace@AEBK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@KPEAX@std@@_N@1@AEBK@Z @ 0x180215A18 (--$_Emplace@AEBK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@IEAA-A.c)
 *     ??$_Emplace@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@JPEAX@std@@_N@1@AEBJ@Z @ 0x1802EF864 (--$_Emplace@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@IEAA-A.c)
 *     ??$_Emplace_hint@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@QEAU21@AEBJ@Z @ 0x1802EFF24 (--$_Emplace_hint@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@I.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180167274 (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Check_grow_by_1(
        __int64 a1)
{
  __int64 result; // rax

  result = 0x7FFFFFFFFFFFFFFLL;
  if ( *(_QWORD *)(a1 + 8) == 0x7FFFFFFFFFFFFFFLL )
    std::_Throw_tree_length_error();
  return result;
}
