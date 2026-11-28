/*
 * XREFs of ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010688C
 * Callers:
 *     ??1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ @ 0x180051218 (--1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010249C (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18013AFE4 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180148BB0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021B808 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 *     ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x18023E190 (--$_Destroy_range@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Micr.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess_::_1_::dtor$3 @ 0x180347E87 (_Microsoft--Diagnostics--AppIdMetadata--QueryTelemetryAccountIdByProcess_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId_::_1_::dtor$2 @ 0x180347EF0 (_Microsoft--Diagnostics--ITriggerInst--GetResolvedUserSessionId_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess_::_1_::dtor$3 @ 0x180347F54 (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByProcess_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetProcess_::_1_::dtor$1 @ 0x180347F90 (_Microsoft--Diagnostics--AppIdMetadata--GetProcess_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::dtor$8 @ 0x180352866 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteAction_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath_::_1_::dtor$1 @ 0x18035D8FF (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByPath_--_1_--dtor$1.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)this + 64));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)this + 32));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
