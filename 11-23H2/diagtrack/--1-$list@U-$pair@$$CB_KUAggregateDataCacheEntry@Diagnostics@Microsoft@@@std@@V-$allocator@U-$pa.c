/*
 * XREFs of ??1?$list@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18029E69C
 * Callers:
 *     _std::unordered_map_unsigned___int64_Microsoft::Diagnostics::AggregateDataCacheEntry_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AggregateDataCacheEntry_____::unordered_map_unsigned___int64_Microsoft::Diagnostics::AggregateDataCacheEntry_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AggregateDataCacheEntry______::_1_::dtor$1 @ 0x180364601 (_std--unordered_map_unsigned___int64_Microsoft--Diagnostics--AggregateDataCacheEntry_std--hash_u.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18029D92C (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>::~list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>(
        __int64 *a1)
{
  std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>((char *)*a1, 0x30uLL);
}
