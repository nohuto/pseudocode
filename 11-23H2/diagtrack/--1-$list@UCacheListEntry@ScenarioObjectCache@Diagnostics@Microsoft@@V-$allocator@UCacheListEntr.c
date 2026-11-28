/*
 * XREFs of ??1?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019977C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor$1 @ 0x18035F684 (_Microsoft--Diagnostics--ScenarioObjectCache--ScenarioObjectCache_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1800FA640 (--$_Free_non_head@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Mic.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::~list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
        char **a1)
{
  std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16,0>(*a1, 0x38uLL);
}
