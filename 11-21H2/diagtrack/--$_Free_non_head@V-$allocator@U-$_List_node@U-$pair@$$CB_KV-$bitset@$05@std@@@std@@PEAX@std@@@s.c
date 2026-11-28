/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800E1718
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800E16A4 (-clear@-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal.c)
 *     ??1?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801C4208 (--1-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@.c)
 *     ??1?$list@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801C4258 (--1-$list@U-$pair@$$CB_KV-$bitset@$05@std@@@std@@V-$allocator@U-$pair@$$CB_KV-$bitset@$05@std@@@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>>>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx

  *a2[1] = 0LL;
  v2 = *a2;
  if ( *a2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      operator delete(v2, 0x20uLL);
      v2 = v3;
    }
    while ( v3 );
  }
}
