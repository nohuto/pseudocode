/*
 * XREFs of ??1?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@QEAA@XZ @ 0x18016843C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_1_::dtor$3 @ 0x18034F924 (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_1_--dtor$3.c)
 *     _nlohmann::json_pointer_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_______::split_::_1_::dtor$0 @ 0x18035A0F8 (_nlohmann--json_pointer_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--ch.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::patch_::_1_::dtor$8 @ 0x18035AD7A (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_18035AD7A.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::patch_::_1_::dtor$24 @ 0x18035AD9E (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_18035AD9E.c)
 *     _nlohmann::json_pointer_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_______::top_::_1_::dtor$1 @ 0x18035AE0A (_nlohmann--json_pointer_nlohmann--basic_json_std--map_std--vector_std--basic_string_ea_18035AE0A.c)
 *     _Microsoft::Diagnostics::AggregateField::AggregateField_::_1_::dtor$1 @ 0x180364A8E (_Microsoft--Diagnostics--AggregateField--AggregateField_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::InlineMetricFieldInfo::InlineMetricFieldInfo_::_1_::dtor$2 @ 0x180364AFB (_Microsoft--Diagnostics--InlineMetricFieldInfo--InlineMetricFieldInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$3 @ 0x180364C26 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$28 @ 0x180364D38 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$1 @ 0x180364E35 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$12 @ 0x180364F70 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$24 @ 0x18036603F (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall nlohmann::json_pointer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::~json_pointer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>(
        __int64 a1)
{
  std::vector<std::string>::_Tidy(a1);
}
