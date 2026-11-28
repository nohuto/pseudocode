/*
 * XREFs of ??1?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@QEAA@XZ @ 0x180167D0C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_1_::dtor$3 @ 0x18034DF24 (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_1_--dtor$3.c)
 *     _nlohmann::json_pointer_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_______::split_::_1_::dtor$0 @ 0x180358437 (_nlohmann--json_pointer_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--ch.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::patch_::_1_::dtor$8 @ 0x1803590B9 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1803590B9.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::patch_::_1_::dtor$24 @ 0x1803590DD (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1803590DD.c)
 *     _nlohmann::json_pointer_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_______::top_::_1_::dtor$1 @ 0x180359154 (_nlohmann--json_pointer_nlohmann--basic_json_std--map_std--vector_std--basic_string_ea_180359154.c)
 *     _Microsoft::Diagnostics::AggregateField::AggregateField_::_1_::dtor$1 @ 0x180362DCC (_Microsoft--Diagnostics--AggregateField--AggregateField_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::InlineMetricFieldInfo::InlineMetricFieldInfo_::_1_::dtor$2 @ 0x180362E39 (_Microsoft--Diagnostics--InlineMetricFieldInfo--InlineMetricFieldInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$3 @ 0x180362F64 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$28 @ 0x180363076 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$1 @ 0x180363173 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$12 @ 0x1803632AE (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$24 @ 0x18036437D (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall nlohmann::json_pointer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::~json_pointer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>(
        __int64 a1)
{
  std::vector<std::string>::_Tidy(a1);
}
