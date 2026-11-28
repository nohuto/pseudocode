/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x180181278
 * Callers:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@PEAU21@0@Z @ 0x180141E30 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@AEAU31@@Z @ 0x1801812E0 (--$construct@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@std@@@std@@AEAU12@@-$_Default_alloc.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Buynode<std::pair<unsigned __int64 const,std::vector<unsigned __int64>> &>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *v6; // [rsp+28h] [rbp-10h]

  v3 = *a1;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>::construct<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,std::pair<unsigned __int64 const,std::vector<unsigned __int64>> &>(
    v4,
    v6 + 4,
    a2);
  *v6 = v3;
  v6[1] = v3;
  v6[2] = v3;
  *((_WORD *)v6 + 12) = 0;
  return v6;
}
