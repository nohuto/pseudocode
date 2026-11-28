/*
 * XREFs of ??$?0AEB_K@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@PEAU?$_Tree_node@_KPEAX@1@AEB_K@Z @ 0x18017FD2C
 * Callers:
 *     ??$_Emplace@AEA_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@_KPEAX@std@@_N@1@AEA_K@Z @ 0x1800D57B0 (--$_Emplace@AEA_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ??$_Emplace@AEB_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@_KPEAX@std@@_N@1@AEB_K@Z @ 0x18017FC70 (--$_Emplace@AEB_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 * Callees:
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x180142F94 (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@std@@QEAA@AEAV-$allocat.c)
 */

_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<unsigned __int64,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // rcx

  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<unsigned __int64,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    a1,
    a2);
  v7 = 0LL;
  *(_QWORD *)(a1[1] + 32LL) = *a4;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  do
    *(_BYTE *)(a1[1] + v7++ + 24) = 0;
  while ( v7 < 2 );
  return a1;
}
