/*
 * XREFs of ??1?$map@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180165C74
 * Callers:
 *     _Microsoft::Diagnostics::AggregateEventMetadata::AggregateEventMetadata_::_1_::dtor$1 @ 0x180350F41 (_Microsoft--Diagnostics--AggregateEventMetadata--AggregateEventMetadata_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$19 @ 0x18036303C (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::dtor$3 @ 0x180364B96 (_Microsoft--Diagnostics--TriggerAggregator--RenderAggregateEvent_--_1_--dtor$3.c)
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
