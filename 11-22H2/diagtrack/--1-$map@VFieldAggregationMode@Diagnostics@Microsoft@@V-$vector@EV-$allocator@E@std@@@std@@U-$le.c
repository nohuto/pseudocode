/*
 * XREFs of ??1?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@QEAA@XZ @ 0x1801663B4
 * Callers:
 *     _Microsoft::Diagnostics::AggregateField::AggregateField_::_1_::dtor$4 @ 0x180364ABA (_Microsoft--Diagnostics--AggregateField--AggregateField_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$5 @ 0x180364C4A (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$3 @ 0x180364E59 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>::~map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>(
    a1,
    (__int64)a1);
}
