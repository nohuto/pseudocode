/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180106278
 * Callers:
 *     _std::list_Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry_std::allocator_Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry___::_Emplace_Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry__::_1_::dtor$1 @ 0x18034F021 (_std--list_Microsoft--Diagnostics--ScenarioCacheLRU--CacheListEntry_std--allocator_Microsoft--Di.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x28uLL);
}
