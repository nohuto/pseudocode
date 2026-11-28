/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180127708
 * Callers:
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180127520 (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z @ 0x1801275F4 (-Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180231C38 (--$_Free_non_head@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Micros.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate<16,0>((char *)a2, 0x28uLL);
}
