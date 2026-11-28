/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E12A8
 * Callers:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E1224 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvider@tld@@U-.c)
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18020C2F4 (-_Bump_erased@_Range_eraser@-$_Hash@V-$_Umap_traits@U_GUID@@V-$unique_ptr@VProvider@tld@@U-$defa.c)
 * Callees:
 *     ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x1801E1BA0 (--1-$unique_ptr@VProvider@tld@@U-$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_List_node<std::pair<_GUID const,std::unique_ptr<tld::Provider>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<_GUID const,std::unique_ptr<tld::Provider>>,void *>>>(
        __int64 a1,
        char *a2)
{
  std::unique_ptr<tld::Provider>::~unique_ptr<tld::Provider>(a2 + 32);
  std::_Deallocate<16,0>(a2, 0x28uLL);
}
