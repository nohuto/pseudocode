/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180131DEC
 * Callers:
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180131D70 (--1-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to.c)
 *     ??1?$list@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180131DC0 (--1-$list@U-$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@U-$p.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x18021C41C (--1_Clear_guard@-$_Hash@V-$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_U.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x18022E5FC (-clear@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_List_node<std::pair<_GUID const,unsigned __int64>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,unsigned __int64>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  char *v3; // rbx

  **(_QWORD **)(a2 + 8) = 0LL;
  v2 = *(char **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v3 = *(char **)v2;
      std::_Deallocate<16,0>(v2, 0x28uLL);
      v2 = v3;
    }
    while ( v3 );
  }
}
