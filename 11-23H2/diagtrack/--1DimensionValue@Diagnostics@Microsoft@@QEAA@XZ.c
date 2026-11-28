/*
 * XREFs of ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027E7E0
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027CF04 (--$_Destroy_range@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensi.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802804B8 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1802853C4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$16 @ 0x180363006 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$9 @ 0x180363278 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$9.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::DimensionValue::~DimensionValue(Microsoft::Diagnostics::DimensionValue *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DimensionValue *)((char *)this + 40));
  std::vector<unsigned char>::_Tidy((__int64)this + 8);
}
