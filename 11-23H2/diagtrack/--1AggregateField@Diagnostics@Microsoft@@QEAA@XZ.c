/*
 * XREFs of ??1AggregateField@Diagnostics@Microsoft@@QEAA@XZ @ 0x180151C68
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1801376D4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@.c)
 *     ??1?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180165DA8 (--1-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18027E6A8 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUAggregateField@Diagnostics@Micros.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802804B8 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180283370 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1802853C4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x1802AD518 (-StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$8 @ 0x180362F9A (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$11 @ 0x1803631CD (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$20 @ 0x1803632C0 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$20.c)
 *     _UtcJsonEtwReader::StoreAggregateFieldData_::_1_::dtor$0 @ 0x1803657F4 (_UtcJsonEtwReader--StoreAggregateFieldData_--_1_--dtor$0.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x18014A528 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microsof.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18015BBD4 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall Microsoft::Diagnostics::AggregateField::~AggregateField(char **this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>(
    this + 17,
    (__int64)(this + 17));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 13));
  std::vector<unsigned int>::_Tidy((__int64)(this + 10));
  std::vector<std::string>::_Tidy(this + 7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 1));
}
