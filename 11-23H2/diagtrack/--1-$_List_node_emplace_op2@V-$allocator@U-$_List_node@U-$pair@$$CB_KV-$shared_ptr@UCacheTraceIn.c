/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180113D78
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______1___::emplace_unsigned___int64_&_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__&__::_1_::dtor$0 @ 0x18034D188 (_std--_Hash_std--_Umap_traits_unsigned___int64_std--shared_ptr_Microsoft--Diagnostics--CacheTrac.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 (__fastcall ***v3)(); // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall ****)())(v2 + 32);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>(a1);
}
