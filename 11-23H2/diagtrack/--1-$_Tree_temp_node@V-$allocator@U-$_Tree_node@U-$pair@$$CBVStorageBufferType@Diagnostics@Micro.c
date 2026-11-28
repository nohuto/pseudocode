/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180305900
 * Callers:
 *     ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800326B0 (-GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageB.c)
 *     ?StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180032D80 (-StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPer.c)
 *     ??$_Try_emplace@AEBVStorageBufferType@Diagnostics@Microsoft@@$$V@?$map@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBVStorageBufferType@Diagnostics@Microsoft@@@Z @ 0x1800332C4 (--$_Try_emplace@AEBVStorageBufferType@Diagnostics@Microsoft@@$$V@-$map@VStorageBufferType@Diagno.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180033688 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x1800C94D8 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ??$_Emplace@U?$pair@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x18030542C (--$_Emplace@U-$pair@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VAsimovEventBuffer@Diagn.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x1803032E4 (--$_Destroy_range@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsim.c)
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v3 = *(Microsoft::Diagnostics::AsimovEventBuffer **)(v1 + 40);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        v3,
        *(Microsoft::Diagnostics::AsimovEventBuffer **)(v1 + 48));
      std::_Deallocate<16,0>(*(char **)(v1 + 40), 8 * ((__int64)(*(_QWORD *)(v1 + 56) - *(_QWORD *)(v1 + 40)) >> 3));
      *(_QWORD *)(v1 + 40) = 0LL;
      *(_QWORD *)(v1 + 48) = 0LL;
      *(_QWORD *)(v1 + 56) = 0LL;
    }
  }
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *>>>(a1);
}
