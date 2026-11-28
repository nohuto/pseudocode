/*
 * XREFs of ??1?$map@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801663A4
 * Callers:
 *     _Microsoft::Diagnostics::AggregateEventMetadata::AggregateEventMetadata_::_1_::dtor$1 @ 0x180352BB6 (_Microsoft--Diagnostics--AggregateEventMetadata--AggregateEventMetadata_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$19 @ 0x180364CFE (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::dtor$3 @ 0x180366858 (_Microsoft--Diagnostics--TriggerAggregator--RenderAggregateEvent_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::map<unsigned __int64,std::vector<unsigned __int64>>::~map<unsigned __int64,std::vector<unsigned __int64>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
    a1,
    (__int64)a1);
}
