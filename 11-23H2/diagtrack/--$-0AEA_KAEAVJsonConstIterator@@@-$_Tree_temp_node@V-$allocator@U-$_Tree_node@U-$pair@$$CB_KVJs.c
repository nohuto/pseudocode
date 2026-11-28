/*
 * XREFs of ??$?0AEA_KAEAVJsonConstIterator@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@1@AEA_KAEAVJsonConstIterator@@@Z @ 0x18027C114
 * Callers:
 *     ??$_Emplace@AEA_KAEAVJsonConstIterator@@@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@_N@1@AEA_KAEAVJsonConstIterator@@@Z @ 0x18027CF3C (--$_Emplace@AEA_KAEAVJsonConstIterator@@@-$_Tree@V-$_Tmap_traits@_KVJsonConstIterator@@U-$less@_.c)
 * Callees:
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@@Z @ 0x18027DEF8 (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KVJsonConstIterator@@@std@@PE.c)
 */

__int64 __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _OWORD *a5)
{
  __int64 v8; // rcx
  __int64 v9; // rdx

  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>();
  v8 = 0LL;
  v9 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v9 + 32) = *a4;
  *(_OWORD *)(v9 + 40) = *a5;
  **(_QWORD **)(a1 + 8) = a3;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) = a3;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) = a3;
  do
  {
    *(_BYTE *)(v8 + *(_QWORD *)(a1 + 8) + 24) = 0;
    ++v8;
  }
  while ( v8 < 2 );
  return a1;
}
