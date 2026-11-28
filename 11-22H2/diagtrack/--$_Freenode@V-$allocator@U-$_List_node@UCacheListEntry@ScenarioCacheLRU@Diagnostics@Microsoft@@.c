/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1800C20C0
 * Callers:
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C1FEC (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z @ 0x1800F0BEC (-Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18023DD30 (--$_Free_non_head@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Micros.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = *(__int64 (__fastcall ****)())(a2 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate<16,0>((char *)a2, 0x28uLL);
}
