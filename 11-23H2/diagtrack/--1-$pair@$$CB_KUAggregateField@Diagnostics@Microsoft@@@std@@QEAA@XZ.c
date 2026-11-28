/*
 * XREFs of ??1?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180165DA8
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$9 @ 0x180362FAC (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$12 @ 0x1803631DF (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$21 @ 0x1803632D2 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$21.c)
 *     _UtcJsonEtwReader::StoreAggregateFieldData_::_1_::dtor$1 @ 0x180365806 (_UtcJsonEtwReader--StoreAggregateFieldData_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::~pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
        __int64 a1)
{
  Microsoft::Diagnostics::AggregateField::~AggregateField((char **)(a1 + 8));
}
