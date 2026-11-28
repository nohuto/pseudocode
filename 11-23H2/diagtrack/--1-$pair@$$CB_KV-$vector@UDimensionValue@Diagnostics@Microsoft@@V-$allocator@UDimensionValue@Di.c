/*
 * XREFs of ??1?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18027E790
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$17 @ 0x180363018 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$10 @ 0x18036328A (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>::~pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>(
        __int64 a1)
{
  return std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(a1 + 8);
}
