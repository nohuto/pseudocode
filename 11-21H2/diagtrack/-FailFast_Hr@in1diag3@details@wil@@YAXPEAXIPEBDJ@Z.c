/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18
 * Callers:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180032988 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x1800329F8 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ??$BindImpl@AEAK$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK@Z @ 0x180094828 (--$BindImpl@AEAK$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK@Z.c)
 *     ??$Bind@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@5@2AEBK1$$QEAH$$QEAJ$$QEAV65@6$$QEA_K5000@Z @ 0x180095040 (--$Bind@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEB_JAEAV-$basic_string.c)
 *     ??$BindImpl@AEAKAEAK@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK0@Z @ 0x180095CFC (--$BindImpl@AEAKAEAK@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK0@Z.c)
 *     ??$BindImpl@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@11@Z @ 0x180095E54 (--$BindImpl@JAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEBV12@@Sql.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180096E70 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18009A170 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x1800C1160 (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z @ 0x1800C1CB8 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800E1954 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x1800E863C (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18012D1A8 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18012D36C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@W4byte@gsl@@V-$allocator@W4by.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180133900 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x180137664 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@@SqliteState.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180138308 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@SqliteStatement.c)
 *     ?FailFast@@YAXXZ @ 0x180188CF0 (-FailFast@@YAXXZ.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x180188E60 (-HandleStopEvent@@YAJXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801899C8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x18018A474 (-SvcInit@@YAJXZ.c)
 *     ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1801954A0 (-callback@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@d.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DE61C (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_00300dff7ee1d3f978658cf365894f33_::operator() @ 0x18022E790 (_lambda_00300dff7ee1d3f978658cf365894f33_--operator().c)
 *     ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025DC14 (-UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x18026A65C (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x18026A680 (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x18026AA20 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AD0C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z @ 0x18026FCF0 (-FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AB454 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$BindImpl@JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802B1208 (--$BindImpl@JAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@SqliteStatemen.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch$3 @ 0x180314278 (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--catch$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch$0 @ 0x180319B0C (_Microsoft--Diagnostics--ScenarioManager--UpdateAuthorization_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$6 @ 0x18031C10D (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$6.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$7 @ 0x18031C161 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::catch$7 @ 0x180323893 (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$36 @ 0x1803275BE (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$36.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$10 @ 0x180327A47 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--catch$10.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z @ 0x180052C98 (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<3>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr, v6);
}
