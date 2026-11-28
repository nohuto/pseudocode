/*
 * XREFs of ??0?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA@AEBV?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@1@AEBV?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18015CC44
 * Callers:
 *     ??0?$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x18015CC14 (--0-$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$equ.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800DA298 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800DA298.c)
 *     ??0?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@QEAA@AEBV?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@1@@Z @ 0x18013802C (--0-$list@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@V-$allocator@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>(
        __int64 a1,
        _DWORD *a2)
{
  *(_DWORD *)a1 = *a2;
  std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>((_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_QWORD *)(a1 + 56) = 8LL;
  *(_DWORD *)a1 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (void **)(a1 + 24),
    0x10uLL,
    *(_QWORD *)(a1 + 8));
  return a1;
}
