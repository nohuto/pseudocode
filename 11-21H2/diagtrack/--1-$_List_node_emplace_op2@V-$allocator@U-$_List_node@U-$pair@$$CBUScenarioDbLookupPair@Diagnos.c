/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180136B2C
 * Callers:
 *     _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue____0___::_Try_emplace_Microsoft::Diagnostics::ScenarioDbLookupPair_const_&__::_1_::dtor$0 @ 0x1803100A0 (_std--_Hash_std--_Umap_traits_Microsoft--Diagnostics--ScenarioDbLookupPair_Microsoft--Diagnostic.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800309C0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(std::_Ref_count_base **)(v2 + 40);
    if ( v3 )
      std::_Ref_count_base::_Decwref(v3);
  }
  return std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>(a1);
}
