/*
 * XREFs of ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18006FBA0
 * Callers:
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x18006F500 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180093B00 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800DA8B8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1800DF918 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1801347E4 (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134F5C (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??_G?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x18019FACC (--_G-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBAXXZ @ 0x18022E920 (--R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBAXXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x1802B8538 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B8FC4 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BCCE4 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BCEF8 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x1802BD248 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x1802BDDD4 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802BFDC4 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$0 @ 0x18030E7F1 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespaceHash_--_1_--.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProducers_::_1_::dtor$0 @ 0x18030E930 (_Microsoft--Diagnostics--EventTranscriptManager--PrePopulateProducers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$2 @ 0x1803104E2 (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$3 @ 0x1803104F4 (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$4 @ 0x180310506 (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$3 @ 0x180313D2D (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_1_::dtor$2 @ 0x1803140F8 (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$0 @ 0x1803175D8 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$5 @ 0x18031760E (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$15 @ 0x1803177E8 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$11 @ 0x18031C2A8 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration_::_1_::dtor$0 @ 0x180323F6A (_Microsoft--Diagnostics--EventTranscriptManager--SetNewStoreConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$3 @ 0x18032BCAA (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$0 @ 0x18032C393 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStatements_--_1_--dt.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$3 @ 0x18032C3A5 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStateme_ea_18032C3A5.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$35 @ 0x18032C3B7 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStateme_ea_18032C3B7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$9 @ 0x18032C42F (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$24 @ 0x18032C465 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$24.c)
 * Callees:
 *     ?_Tidy@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@IEAAXXZ @ 0x180070630 (-_Tidy@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@IEAAXXZ.c)
 */

__int64 __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        _QWORD *a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx

  v1 = a1 + 19;
  v2 = a1 + 3;
  *(_QWORD *)((char *)v1 + *(int *)(*a1 + 4LL) - 152) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)v1 + *(int *)(*a1 + 4LL) - 156) = *(_DWORD *)(*a1 + 4LL) - 152;
  a1[3] = &std::stringbuf::`vftable';
  std::stringbuf::_Tidy(a1 + 3);
  std::streambuf::~streambuf<char,std::char_traits<char>>(v2);
  std::iostream::~basic_iostream<char,std::char_traits<char>>(v1 - 15);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}
