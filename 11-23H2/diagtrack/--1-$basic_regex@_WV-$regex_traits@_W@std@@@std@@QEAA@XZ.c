/*
 * XREFs of ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800AFA50
 * Callers:
 *     ?CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1800AE97C (-CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800E37C8 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1800E37C8.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1801DDFE4 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     _lambda_52c6eb13db09412a7bae23a17d41fcab_::operator() @ 0x18030AF0C (_lambda_52c6eb13db09412a7bae23a17d41fcab_--operator().c)
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180318A28 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180327CD8 (-GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x18033A950 (-CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV-$vector@V-$basic_string@_WU-.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18033AAEC (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA?AV?$optional@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18033ADE8 (-FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA-AV-$optional@U-$pair@V-$.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegexFunction_::_1_::dtor$2 @ 0x18034CB9A (_Microsoft--Diagnostics--FilterFunction--CallRegexFunction_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType_::_1_::dtor$0 @ 0x18034E949 (_Microsoft--Diagnostics--FieldComparator--CompareFieldsWithType_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Json::JsonToJsonBuilderHelper_::_1_::dtor$4 @ 0x180359FC8 (_Microsoft--Diagnostics--Utils--Json--JsonToJsonBuilderHelper_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex_::_1_::dtor$2 @ 0x18036B73B (_Microsoft--Diagnostics--Utils--Os--GetRunningPidsWithModuleRegex_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$2 @ 0x18036BEA9 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FileRulesManager::CheckDeniedList_::_1_::dtor$1 @ 0x18036D277 (_Microsoft--Diagnostics--FileRulesManager--CheckDeniedList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FileRulesManager::CheckDeniedList_::_1_::dtor$2 @ 0x18036D2A4 (_Microsoft--Diagnostics--FileRulesManager--CheckDeniedList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString_::_1_::dtor$1 @ 0x18036D2D1 (_Microsoft--Diagnostics--Utils--String--ExpandAllowedListEnvironmentString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor$3 @ 0x18036D325 (_Microsoft--Diagnostics--FileRulesManager--FindMostNarrowAllowedRule_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor$4 @ 0x18036D355 (_Microsoft--Diagnostics--FileRulesManager--FindMostNarrowAllowedRule_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor$7 @ 0x18036D397 (_Microsoft--Diagnostics--FileRulesManager--FindMostNarrowAllowedRule_--_1_--dtor$7.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AFA74 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1)
{
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  std::locale::~locale((std::locale *)(a1 + 24));
}
