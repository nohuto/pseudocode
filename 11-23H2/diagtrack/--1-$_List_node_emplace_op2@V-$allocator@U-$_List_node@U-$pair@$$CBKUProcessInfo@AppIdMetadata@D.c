/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18010B0B4
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::AppIdMetadata::ProcessInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo____1___::emplace_std::pair_unsigned_long_Microsoft::Diagnostics::AppIdMetadata::ProcessInfo____::_1_::dtor$0 @ 0x1803481A8 (_std--_Hash_std--_Umap_traits_unsigned_long_Microsoft--Diagnostics--AppIdMetadata--ProcessInfo_s.c)
 * Callees:
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180050024 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)(v2 + 24));
  return std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::CustomInspector>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::CustomInspector>,void *>>>(a1);
}
