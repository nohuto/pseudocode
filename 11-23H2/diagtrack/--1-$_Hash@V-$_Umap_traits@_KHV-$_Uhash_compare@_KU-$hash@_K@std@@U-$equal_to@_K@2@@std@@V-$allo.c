/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802C8740
 * Callers:
 *     ??1?$unordered_map@_KHU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KH@std@@@2@@std@@QEAA@XZ @ 0x1802C8858 (--1-$unordered_map@_KHU-$hash@_K@std@@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_KH@std@@@2@@std.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1802C8864 (--1Compiler@re2@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18010FA34 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_KH@std@@PEAX@std@@@std@@@-$_List_node@.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>(
        __int64 a1)
{
  __int64 v2; // rcx

  std::_Deallocate<16,0>(*(char **)(a1 + 24), (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_List_node<std::pair<unsigned __int64 const,int>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,int>,void *>>>(
    v2,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(char **)(a1 + 8), 0x20uLL);
}
