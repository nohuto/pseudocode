/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BD4
 * Callers:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180046BF8 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800548D0 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x180054F64 (--0HttpConnection@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x180055E0C (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B02B4 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800B7B58 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C0CAC (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800D46FC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E2C2C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E63BC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800E7884 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1801055A4 (--1ImpersonationScope@@QEAA@XZ.c)
 *     _lambda_8daef288755b9da012f720622b2a28be_::operator() @ 0x1801201E4 (_lambda_8daef288755b9da012f720622b2a28be_--operator().c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016785C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180176214 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     wil::details::lambda_call__lambda_9f945b16f53719fba1a5b809e58f90b4___::_lambda_call__lambda_9f945b16f53719fba1a5b809e58f90b4___ @ 0x1801AF47C (wil--details--lambda_call__lambda_9f945b16f53719fba1a5b809e58f90b4___--_lambda_call__lambda_9f94.c)
 *     wil::details::lambda_call__lambda_c1910231ba62430caa6b73feac14a4a6___::_lambda_call__lambda_c1910231ba62430caa6b73feac14a4a6___ @ 0x1801AF4C0 (wil--details--lambda_call__lambda_c1910231ba62430caa6b73feac14a4a6___--_lambda_call__lambda_c191.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1801D5520 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     ?Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z @ 0x1801D94E8 (-Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z.c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E49BC (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E7C44 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1801EB174 (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EBA60 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___::_lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___ @ 0x1801F5BB0 (wil--details--lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___--_lambda_call__lambda_123b.c)
 *     wil::details::lambda_call__lambda_74afa35446d179c51bc1d33b6e3bff04___::_lambda_call__lambda_74afa35446d179c51bc1d33b6e3bff04___ @ 0x1801F5D40 (wil--details--lambda_call__lambda_74afa35446d179c51bc1d33b6e3bff04___--_lambda_call__lambda_74af.c)
 *     _lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator() @ 0x180233F00 (_lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_--operator().c)
 *     ??1?$lambda_call@V_lambda_333be6d5936579a4eb7a11abe9b0f3a3_@@@details@wil@@QEAA@XZ @ 0x18023FB14 (--1-$lambda_call@V_lambda_333be6d5936579a4eb7a11abe9b0f3a3_@@@details@wil@@QEAA@XZ.c)
 *     wil::details::lambda_call__lambda_370dc45cbcb9c5fad6e88e1e24f4d4a3___::_lambda_call__lambda_370dc45cbcb9c5fad6e88e1e24f4d4a3___ @ 0x18023FB78 (wil--details--lambda_call__lambda_370dc45cbcb9c5fad6e88e1e24f4d4a3___--_lambda_call__lambda_370d.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180241C3C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18028AC8C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??1?$lambda_call@V_lambda_94df0e181c3e7b78dd950f4676b90d64_@@@details@wil@@QEAA@XZ @ 0x180303D98 (--1-$lambda_call@V_lambda_94df0e181c3e7b78dd950f4676b90d64_@@@details@wil@@QEAA@XZ.c)
 *     ?Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180323A90 (-Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z @ 0x180133E28 (--$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  wil::details::ReportFailure_GetLastError<3>((_DWORD)this, (_DWORD)a2, a3, (_DWORD)a4);
}
