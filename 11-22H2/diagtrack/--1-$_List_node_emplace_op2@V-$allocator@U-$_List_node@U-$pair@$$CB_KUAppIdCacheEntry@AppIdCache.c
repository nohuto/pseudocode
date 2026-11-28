/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18011CAA8
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry____1___::emplace_std::pair_unsigned___int64_Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry____::_1_::dtor$0 @ 0x18034EC32 (_std--_Hash_std--_Umap_traits_unsigned___int64_Microsoft--Diagnostics--AppIdCache--AppIdCacheEnt.c)
 * Callees:
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010212C (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)(v2 + 24));
  return std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>>>(a1);
}
