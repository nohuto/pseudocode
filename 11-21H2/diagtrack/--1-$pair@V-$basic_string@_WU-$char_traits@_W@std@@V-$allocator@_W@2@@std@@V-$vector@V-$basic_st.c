/*
 * XREFs of ??1?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@QEAA@XZ @ 0x1802CF168
 * Callers:
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@0@@Z @ 0x18016FD18 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$_ea_18016FD18.c)
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180172688 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Assign_from@U?$_Optional_construct_base@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@@?$_Optional_construct_base@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@QEAAX$$QEAU01@@Z @ 0x1802CEF04 (--$_Assign_from@U-$_Optional_construct_base@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ??1?$_Optional_destruct_base@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@$0A@@std@@QEAA@XZ @ 0x1802CF114 (--1-$_Optional_destruct_base@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _Microsoft::Diagnostics::FileRulesManager::PopulateRules_::_1_::dtor$38 @ 0x180319D74 (_Microsoft--Diagnostics--FileRulesManager--PopulateRules_--_1_--dtor$38.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 */

void __fastcall std::pair<std::wstring,std::vector<std::wstring>>::~pair<std::wstring,std::vector<std::wstring>>(
        char **this)
{
  std::vector<std::wstring>::_Tidy(this + 4);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)this);
}
