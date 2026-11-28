/*
 * XREFs of ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18001925C
 * Callers:
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x180019D10 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180058760 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800B55E4 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1800CE0C8 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1801342B4 (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134D18 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??_G?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x18019BC3C (--_G-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4CC8 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBA@XZ @ 0x18023A9C8 (--R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBA@XZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x1802F829C (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802F8F50 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FD054 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FD324 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x1802FD884 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x1802FE408 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030086C (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$8 @ 0x180347BA6 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$2 @ 0x18034AB5F (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$3 @ 0x18034AB71 (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$4 @ 0x18034AB83 (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$0 @ 0x18034EA5B (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$15 @ 0x18034F912 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$0 @ 0x180352673 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$5 @ 0x180352697 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$11 @ 0x180358674 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$11.c)
 *     __lambda_9618559ecf80852796f9274311ee5db6_::operator()_::_1_::dtor$0 @ 0x1803611BC (__lambda_9618559ecf80852796f9274311ee5db6_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$5 @ 0x18036B7C2 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$3 @ 0x18036B945 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProducers_::_1_::dtor$0 @ 0x18036BFD1 (_Microsoft--Diagnostics--EventTranscriptManager--PrePopulateProducers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups_::_1_::dtor$0 @ 0x18036C025 (_Microsoft--Diagnostics--EventTranscriptManager--PrePopulateProviderGroups_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$0 @ 0x18036C079 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStateme_ea_18036C079.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$3 @ 0x18036C08B (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStateme_ea_18036C08B.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$35 @ 0x18036C09D (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStateme_ea_18036C09D.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$2 @ 0x18036C115 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$9 @ 0x18036C139 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$12 @ 0x18036C14B (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$24 @ 0x18036C181 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration_::_1_::dtor$0 @ 0x18036C586 (_Microsoft--Diagnostics--EventTranscriptManager--SetNewStoreConfiguration_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 i; // rax
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rax

  v1 = a1 + 152;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 152) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 156) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 152;
  v2 = a1 + 24;
  *(_QWORD *)(a1 + 24) = &std::stringbuf::`vftable';
  if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
  {
    v3 = std::streambuf::pptr(a1 + 24);
    v4 = v1 - 128;
    if ( !v3 )
      goto LABEL_10;
    for ( i = std::streambuf::epptr(v4); ; i = std::streambuf::egptr(v4) )
    {
      v6 = i - std::streambuf::eback(v1 - 128);
      v7 = (_QWORD *)std::streambuf::eback(v1 - 128);
      if ( v6 < 0x1000 )
        break;
      v6 += 39LL;
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 <= 0x1F )
      {
        v7 = (_QWORD *)*(v7 - 1);
        break;
      }
      _o__invalid_parameter_noinfo_noreturn();
      __debugbreak();
LABEL_10:
      ;
    }
    operator delete(v7, v6);
  }
  std::streambuf::setg(v1 - 128, 0LL, 0LL, 0LL);
  std::streambuf::setp(v1 - 128, 0LL, 0LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_DWORD *)(v2 + 112) &= ~1u;
  std::streambuf::~streambuf<char,std::char_traits<char>>(v1 - 128);
  std::iostream::~basic_iostream<char,std::char_traits<char>>(v1 - 120);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}
