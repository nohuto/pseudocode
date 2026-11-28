/*
 * XREFs of ??1?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18027F940
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$12 @ 0x180364C92 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$4 @ 0x180364F16 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::~vector<Microsoft::Diagnostics::DimensionValue>(
        __int64 a1)
{
  return std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(a1);
}
