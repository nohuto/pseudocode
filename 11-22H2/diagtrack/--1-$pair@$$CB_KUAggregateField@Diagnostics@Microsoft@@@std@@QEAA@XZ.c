/*
 * XREFs of ??1?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801664D8
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$9 @ 0x180364C6E (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$12 @ 0x180364EA1 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$21 @ 0x180364F94 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$21.c)
 *     _UtcJsonEtwReader::StoreAggregateFieldData_::_1_::dtor$1 @ 0x1803674C1 (_UtcJsonEtwReader--StoreAggregateFieldData_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::~pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
        __int64 a1)
{
  Microsoft::Diagnostics::AggregateField::~AggregateField((char **)(a1 + 8));
}
