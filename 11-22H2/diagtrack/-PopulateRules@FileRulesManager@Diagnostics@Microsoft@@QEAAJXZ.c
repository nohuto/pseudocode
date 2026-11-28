/*
 * XREFs of ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011B160
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__ @ 0x18000EB50 (_dynamic_initializer_for__Microsoft--Diagnostics--GetFileInfoActionDef--m_fileRulesManager__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::GetFileActionDef::m_fileRulesManager__ @ 0x18000ECB0 (_dynamic_initializer_for__Microsoft--Diagnostics--GetFileActionDef--m_fileRulesManager__.c)
 * Callees:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800190D8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180075334 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180075334.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x1800AD9A0 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BB050 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800C7658 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$parse@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@SA?AV01@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$function@$$A6A_NHW4parse_event_t@detail@nlohmann@@AEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@@Z@3@_N2@Z @ 0x18012FAC8 (--$parse@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$basic_json@Vmap@std.c)
 *     ?destroy@json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAAXW4value_t@detail@3@@Z @ 0x1801308BC (-destroy@json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1801318E4 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ?cend@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@2@XZ @ 0x180138530 (-cend@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?end@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAA?AV?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@2@XZ @ 0x180139ED4 (-end@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ??8?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBA_NAEBV012@@Z @ 0x18013D8D8 (--8-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@0@@Z @ 0x180152684 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$_ea_180152684.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@2@@std@@AEAAXXZ @ 0x180159128 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vect.c)
 *     ??8?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBA_NAEBV012@@Z @ 0x18015A118 (--8-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18015BB34 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180161A98 (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 *     ??D?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@XZ @ 0x1801636BC (--D-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801662F8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1801662F8.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$get@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18018FEB8 (--$get@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@$0A@@-$basic_json@Vmap@.c)
 *     ??D?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBAAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@XZ @ 0x180191548 (--D-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ??E?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAAAEAV012@XZ @ 0x18019161C (--E-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801935E4 (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allo_ea_1801935E4.c)
 *     ?begin@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAA?AV?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@2@XZ @ 0x1801936D4 (-begin@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?cbegin@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@2@XZ @ 0x18019373C (-cbegin@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2.c)
 *     ??1?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@QEAA@XZ @ 0x18030CB68 (--1-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vector@V-$basic_st.c)
 *     ??$emplace@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV12@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0@Z @ 0x18033BF18 (--$emplace@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV12@@-$_Tree@V.c)
 *     ??$emplace_back@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@1@@Z @ 0x18033BF4C (--$emplace_back@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vect.c)
 *     ??$find@$$BY04DU?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@@std@@@1@AEAY04$$CBD@Z @ 0x18033BFCC (--$find@$$BY04DU-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??$find@$$BY05DU?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@@std@@@1@AEAY05$$CBD@Z @ 0x18033C060 (--$find@$$BY05DU-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??$find@$$BY0BA@DU?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@@std@@@1@AEAY0BA@$$CBD@Z @ 0x18033C0F4 (--$find@$$BY0BA@DU-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@.c)
 *     ??$find@AEAY07$$CBD@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@1@AEAY07$$CBD@Z @ 0x18033C188 (--$find@AEAY07$$CBD@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ?_Reallocate_exactly@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@2@@std@@AEAAX_K@Z @ 0x18033E4DC (-_Reallocate_exactly@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=46 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FileRulesManager::PopulateRules(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **this)
{
  int v2; // ebx
  char *v3; // rsi
  char *v4; // r14
  _QWORD *v5; // r15
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v6; // rcx
  __int64 v7; // rax
  int StringFromFile; // r13d
  int *v9; // rax
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // r14
  __int64 v26; // r9
  __int64 v27; // rdi
  __int64 v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rax
  _QWORD *v32; // rdi
  size_t v33; // rdx
  __int64 v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  int v38; // ebx
  __int64 v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int64 v45; // rdx
  __int128 v47; // [rsp+48h] [rbp-7B0h] BYREF
  __int64 v48; // [rsp+58h] [rbp-7A0h]
  unsigned __int64 v49; // [rsp+60h] [rbp-798h]
  __m128i v50; // [rsp+70h] [rbp-788h] BYREF
  int v51[4]; // [rsp+80h] [rbp-778h] BYREF
  __m128i v52; // [rsp+90h] [rbp-768h] BYREF
  _BYTE v53[8]; // [rsp+A0h] [rbp-758h] BYREF
  _QWORD *v54; // [rsp+A8h] [rbp-750h] BYREF
  _BYTE *v55; // [rsp+B0h] [rbp-748h] BYREF
  __int128 v56; // [rsp+B8h] [rbp-740h]
  unsigned __int64 v57; // [rsp+C8h] [rbp-730h]
  _QWORD v58[2]; // [rsp+D0h] [rbp-728h] BYREF
  _BYTE v59[56]; // [rsp+E0h] [rbp-718h] BYREF
  __int64 v60; // [rsp+118h] [rbp-6E0h]
  char *v61[4]; // [rsp+120h] [rbp-6D8h] BYREF
  char *v62[4]; // [rsp+140h] [rbp-6B8h] BYREF
  char *v63[4]; // [rsp+160h] [rbp-698h] BYREF
  _OWORD v64[2]; // [rsp+180h] [rbp-678h] BYREF
  char *v65[4]; // [rsp+1A0h] [rbp-658h] BYREF
  char *v66[4]; // [rsp+1C0h] [rbp-638h] BYREF
  char *v67[2]; // [rsp+1E0h] [rbp-618h] BYREF
  __m128i si128; // [rsp+1F0h] [rbp-608h]
  char *v69[4]; // [rsp+200h] [rbp-5F8h] BYREF
  _QWORD v70[7]; // [rsp+220h] [rbp-5D8h] BYREF
  char *v71[4]; // [rsp+258h] [rbp-5A0h] BYREF
  _QWORD v72[4]; // [rsp+278h] [rbp-580h] BYREF
  char *v73[4]; // [rsp+298h] [rbp-560h] BYREF
  _QWORD Src[4]; // [rsp+2B8h] [rbp-540h] BYREF
  _QWORD v75[4]; // [rsp+2D8h] [rbp-520h] BYREF
  char *v76[5]; // [rsp+2F8h] [rbp-500h] BYREF
  __int64 (__fastcall ***v77[141])(); // [rsp+320h] [rbp-4D8h] BYREF
  _OWORD v78[3]; // [rsp+788h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7F8h] [rbp+0h]

  v2 = 0;
  v3 = (char *)(this + 9);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::clear(this + 9);
  v4 = (char *)(this + 7);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::clear(this + 7);
  v5 = this + 4;
  std::_Destroy_range<std::allocator<std::pair<std::wstring,std::vector<std::wstring>>>>(this[4]);
  this[5] = this[4];
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)this, 1, 0LL);
  v67[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)this;
  if ( (unsigned __int64)this[3] >= 8 )
    v6 = *this;
  v7 = (__int64)this[2];
  v50.m128i_i64[0] = (__int64)v6;
  v50.m128i_i64[1] = v7;
  StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile((__int64)&v50);
  v51[0] = StringFromFile;
  if ( StringFromFile < 0 )
  {
    v50.m128i_i64[0] = (__int64)L"GetFileAction_ResourceLoadFailed";
    v50.m128i_i64[1] = 32LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v77,
      (__int64)&v50,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v50.m128i_i64[0] = (__int64)L"HRESULT";
    v50.m128i_i64[1] = 7LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v77, v78, &v50, (char *)v51);
    v52 = 0LL;
    v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v50,
           (__int64)&v52);
    v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v77,
            *v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\filerulesmanager.cpp",
        (const char *)(unsigned int)v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v77);
    StringFromFile = v51[0];
  }
  v60 = 0LL;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::parse<std::string &>(
    v53,
    v67,
    v59);
  v47 = (unsigned __int64)v53;
  v48 = 0LL;
  v49 = 0x8000000000000000uLL;
  if ( v53[0] != 1 )
  {
    if ( v53[0] == 2 )
    {
LABEL_12:
      v48 = v54[1];
      goto LABEL_14;
    }
    if ( v53[0] != 1 )
    {
      if ( v53[0] != 2 )
      {
        v49 = 1LL;
        goto LABEL_14;
      }
      goto LABEL_12;
    }
  }
  *((_QWORD *)&v47 + 1) = *v54;
LABEL_14:
  if ( v53[0] == 1 )
    *((_QWORD *)&v47 + 1) = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>,0>>::find<char [16],std::less<void>,int>(
                                         v54,
                                         &v50,
                                         "PredefinedRegex");
  v55 = v53;
  v56 = 0uLL;
  v57 = 0x8000000000000000uLL;
  if ( v53[0] != 1 )
  {
    if ( v53[0] == 2 )
    {
LABEL_21:
      *((_QWORD *)&v56 + 1) = v54[1];
      goto LABEL_23;
    }
    if ( v53[0] != 1 )
    {
      if ( v53[0] != 2 )
      {
        v57 = 1LL;
        goto LABEL_23;
      }
      goto LABEL_21;
    }
  }
  *(_QWORD *)&v56 = *v54;
LABEL_23:
  if ( !(unsigned __int8)nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator==(
                           &v47,
                           &v55) )
  {
    std::string::string(v63, "PredefinedRegex");
    v11 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
            v53,
            v63);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v63);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::begin(
      v11,
      &v47);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::end(
      v11,
      v66);
    while ( !(unsigned __int8)nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator==(
                                &v47,
                                v66) )
    {
      v12 = nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator*(&v47);
      std::string::string(v63, "Name");
      v13 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
              v12,
              v63);
      v14 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::get<std::string,std::string,0>(
                        v13,
                        v65);
      v52 = *(__m128i *)std::string::operator std::string_view(v14, &v50);
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v61, (__int64)&v52);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v65);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v63);
      std::string::string(v64, "Regex");
      v15 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
              v12,
              v64);
      v16 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::get<std::string,std::string,0>(
                        v15,
                        v69);
      v52 = *(__m128i *)std::string::operator std::string_view(v16, v58);
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v62, (__int64)&v52);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v69);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v64);
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::emplace<std::wstring &,std::wstring &>(
        v3,
        &v55,
        v61,
        v62);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v62);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
      nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator++(&v47);
    }
  }
  v47 = (unsigned __int64)v53;
  v48 = 0LL;
  v49 = 0x8000000000000000uLL;
  if ( v53[0] != 1 )
  {
    if ( v53[0] == 2 )
    {
LABEL_32:
      v48 = v54[1];
      goto LABEL_34;
    }
    if ( v53[0] != 1 )
    {
      if ( v53[0] != 2 )
      {
        v49 = 1LL;
        goto LABEL_34;
      }
      goto LABEL_32;
    }
  }
  *((_QWORD *)&v47 + 1) = *v54;
LABEL_34:
  if ( v53[0] == 1 )
    *((_QWORD *)&v47 + 1) = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>,0>>::find<char [5],std::less<void>,int>(
                                         v54,
                                         &v50,
                                         "Deny");
  v55 = v53;
  v56 = 0uLL;
  v57 = 0x8000000000000000uLL;
  if ( v53[0] != 1 )
  {
    if ( v53[0] == 2 )
    {
LABEL_41:
      *((_QWORD *)&v56 + 1) = v54[1];
      goto LABEL_43;
    }
    if ( v53[0] != 1 )
    {
      if ( v53[0] != 2 )
      {
        v57 = 1LL;
        goto LABEL_43;
      }
      goto LABEL_41;
    }
  }
  *(_QWORD *)&v56 = *v54;
LABEL_43:
  if ( !(unsigned __int8)nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator==(
                           &v47,
                           &v55) )
  {
    std::string::string(v61, "Deny");
    v17 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
            v53,
            v61);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v61);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::begin(
      v17,
      &v47);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::end(
      v17,
      v69);
    while ( !(unsigned __int8)nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator==(
                                &v47,
                                v69) )
    {
      v18 = nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator*(&v47);
      std::string::string(v61, "Name");
      v19 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
              v18,
              v61);
      v20 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::get<std::string,std::string,0>(
                        v19,
                        v65);
      v52 = *(__m128i *)std::string::operator std::string_view(v20, &v55);
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v62, (__int64)&v52);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v65);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v61);
      std::string::string(v63, "Regex");
      v21 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
              v18,
              v63);
      v22 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::get<std::string,std::string,0>(
                        v21,
                        v66);
      v52 = *(__m128i *)std::string::operator std::string_view(v22, v58);
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v64, (__int64)&v52);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v66);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v63);
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::emplace<std::wstring &,std::wstring &>(
        v4,
        &v50,
        v62,
        v64);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v62);
      nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator++(&v47);
    }
  }
  v47 = (unsigned __int64)v53;
  v48 = 0LL;
  v49 = 0x8000000000000000uLL;
  if ( v53[0] != 1 )
  {
    if ( v53[0] == 2 )
    {
LABEL_52:
      v48 = v54[1];
      goto LABEL_54;
    }
    if ( v53[0] != 1 )
    {
      if ( v53[0] != 2 )
      {
        v49 = 1LL;
        goto LABEL_54;
      }
      goto LABEL_52;
    }
  }
  *((_QWORD *)&v47 + 1) = *v54;
LABEL_54:
  if ( v53[0] == 1 )
    *((_QWORD *)&v47 + 1) = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>,0>>::find<char [6],std::less<void>,int>(
                                         v54,
                                         &v50,
                                         "Allow");
  v55 = v53;
  v56 = 0uLL;
  v57 = 0x8000000000000000uLL;
  if ( v53[0] != 1 )
  {
    if ( v53[0] == 2 )
    {
LABEL_61:
      *((_QWORD *)&v56 + 1) = v54[1];
      goto LABEL_63;
    }
    if ( v53[0] != 1 )
    {
      if ( v53[0] != 2 )
      {
        v57 = 1LL;
        goto LABEL_63;
      }
      goto LABEL_61;
    }
  }
  *(_QWORD *)&v56 = *v54;
LABEL_63:
  if ( !(unsigned __int8)nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator==(
                           &v47,
                           &v55) )
  {
    std::string::string(v61, "Allow");
    v23 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
            v53,
            v61);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v61);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::begin(
      v23,
      v63);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::end(
      v23,
      v69);
    while ( !(unsigned __int8)nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator==(
                                v63,
                                v69) )
    {
      v24 = nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator*(v63);
      v47 = 0LL;
      v25 = 0LL;
      v48 = 0LL;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::find<char const (&)[8]>(
        v24,
        v71);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::cend(
        v24,
        v65);
      if ( !(unsigned __int8)nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>> const>::operator==(
                               v26,
                               v65) )
      {
        std::string::string(v61, "Disable");
        v27 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
                v24,
                v61);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v61);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::cbegin(
          v27,
          v62);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::cend(
          v27,
          v65);
        while ( !(unsigned __int8)nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>> const>::operator==(
                                    v62,
                                    v65) )
        {
          v28 = nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>> const>::operator*(v62);
          v29 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::get<std::string,std::string,0>(
                            v28,
                            v61);
          v52 = *(__m128i *)std::string::operator std::string_view(v29, &v55);
          v30 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v66, (__int64)&v52);
          std::vector<std::wstring>::emplace_back<std::wstring>(&v47, v30);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v61);
          nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator++(v62);
          v25 = v48;
        }
      }
      std::string::string(v66, "Regex");
      v31 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
              v24,
              v66);
      v32 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::get<std::string,std::string,0>(
                        v31,
                        v71);
      std::_String_val<std::_Simple_types<char>>::_Check_offset(v32, 0LL);
      v33 = 2LL;
      if ( v32[2] < 2uLL )
        v33 = v32[2];
      if ( v32[3] >= 0x10uLL )
        v32 = (_QWORD *)*v32;
      if ( std::_Traits_compare<std::char_traits<char>>(v32, v33, "\\\\", 2uLL) )
      {
        std::string::string(v62, "Regex");
        v34 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
                v24,
                v62);
        v35 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::get<std::string,std::string,0>(
                          v34,
                          v76);
        v52 = *(__m128i *)std::string::operator std::string_view(v35, v58);
        v36 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v75, (__int64)&v52);
        v52 = *(__m128i *)&Microsoft::Diagnostics::FileRulesManager::k_allowedRulePrefix;
        v37 = Microsoft::Diagnostics::operator+(Src, &v52, v36);
        v38 = v2 | 0xF;
      }
      else
      {
        std::string::string(v61, "Regex");
        v39 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::at(
                v24,
                v61);
        v40 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::get<std::string,std::string,0>(
                          v39,
                          v73);
        v52 = *(__m128i *)std::string::operator std::string_view(v40, &v50);
        v41 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v72, (__int64)&v52);
        v52 = *(__m128i *)&Microsoft::Diagnostics::FileRulesManager::k_RegExStartOfLine;
        v37 = Microsoft::Diagnostics::operator+(v65, &v52, v41);
        v38 = v2 | 0xF0;
      }
      v64[0] = *(_OWORD *)v37;
      v64[1] = *((_OWORD *)v37 + 1);
      v37[2] = 0LL;
      v37[3] = 7LL;
      *(_WORD *)v37 = 0;
      if ( (v38 & 0x80u) != 0 )
      {
        v38 &= ~0x80u;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
      }
      if ( (v38 & 0x40) != 0 )
      {
        v38 &= ~0x40u;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
      }
      if ( (v38 & 0x20) != 0 )
      {
        v38 &= ~0x20u;
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v73);
      }
      if ( (v38 & 0x10) != 0 )
      {
        v38 &= ~0x10u;
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v61);
      }
      if ( (v38 & 8) != 0 )
      {
        v38 &= ~8u;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      }
      if ( (v38 & 4) != 0 )
      {
        v38 &= ~4u;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v75);
      }
      if ( (v38 & 2) != 0 )
      {
        v38 &= ~2u;
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v76);
      }
      if ( (v38 & 1) != 0 )
      {
        v38 &= ~1u;
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v62);
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v71);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v66);
      std::wstring::wstring(v70, (__int64)v64);
      v48 = 0LL;
      v42 = *((_QWORD *)&v47 + 1);
      v43 = v47;
      v47 = 0uLL;
      v70[4] = v43;
      v70[5] = v42;
      v70[6] = v25;
      v2 = v38 | 0x100;
      std::vector<std::pair<std::wstring,std::vector<std::wstring>>>::emplace_back<std::pair<std::wstring,std::vector<std::wstring>>>(
        v5,
        v70);
      std::pair<std::wstring,std::vector<std::wstring>>::~pair<std::wstring,std::vector<std::wstring>>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v70);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      std::vector<std::wstring>::_Tidy(&v47);
      nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::operator++(v63);
    }
  }
  v44 = v5[1];
  if ( v44 != v5[2] )
  {
    if ( *v5 == v44 )
    {
      std::vector<std::pair<std::wstring,std::vector<std::wstring>>>::_Tidy(v5);
    }
    else
    {
      v45 = (__int64)((unsigned __int128)((v44 - *v5) * (__int128)0x4924924924924925LL) >> 64) >> 4;
      std::vector<std::pair<std::wstring,std::vector<std::wstring>>>::_Reallocate_exactly(v5, (v45 >> 63) + v45);
    }
  }
  LOBYTE(v44) = v53[0];
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    &v54,
    v44);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v67);
  return (unsigned int)StringFromFile;
}
