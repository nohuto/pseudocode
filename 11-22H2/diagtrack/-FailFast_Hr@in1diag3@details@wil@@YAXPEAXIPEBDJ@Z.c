/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801798A8
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18003A560 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052988 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800BE66C (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z @ 0x1800C3544 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z.c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x1800CB22C (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     ??$Bind@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@5@2AEBK1$$QEAH$$QEAJ$$QEAV65@6$$QEA_K5000@Z @ 0x1800D9BA0 (--$Bind@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEB_JAEAV-$basic_string.c)
 *     ??$BindImpl@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@11@Z @ 0x1800D9F64 (--$BindImpl@JAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEBV12@@Sql.c)
 *     ??$BindImpl@AEAKAEAK@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK0@Z @ 0x1800DC5FC (--$BindImpl@AEAKAEAK@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK0@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800E1F5C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ??$BindImpl@AEAK$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK@Z @ 0x1800E8FB0 (--$BindImpl@AEAK$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK@Z.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0FA4 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@SqliteStatement.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x1800F1F7C (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@@SqliteState.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18010ADBC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@W4byte@gsl@@V-$allocator@W4by.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x1801321B0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x18015C96C (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     ?FailFast@@YAXXZ @ 0x180179880 (-FailFast@@YAXXZ.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1801799F0 (-HandleStopEvent@@YAJXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18017A56C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x18017B5A0 (-SvcInit@@YAJXZ.c)
 *     ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180188E80 (-callback@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@d.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EB2E4 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_6230d3cb42f88453a0cc0264eac1a7b5_::operator() @ 0x18023A864 (_lambda_6230d3cb42f88453a0cc0264eac1a7b5_--operator().c)
 *     ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180272654 (-UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x18028A400 (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x18028A424 (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x18028A9A4 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18028AC8C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z @ 0x1802A97C0 (-FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E8B38 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$BindImpl@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802F0578 (--$BindImpl@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@SqliteStatem.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch$3 @ 0x18034A0A9 (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--catch$3.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::catch$8 @ 0x18034E646 (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--catch$8.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch$0 @ 0x1803551E8 (_Microsoft--Diagnostics--ScenarioManager--UpdateAuthorization_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$6 @ 0x1803584D9 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$6.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$7 @ 0x18035852D (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$29 @ 0x1803655E8 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$29.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$10 @ 0x180366BB7 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--catch$10.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z @ 0x180133C84 (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<3>((__int64)this, a2, a3, (__int64)a4, v5, retaddr, v6);
}
