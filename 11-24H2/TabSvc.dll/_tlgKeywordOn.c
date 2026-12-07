/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?_CancelSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?_IsComposableSession@CServiceModule@@MEAA_NK@Z
 *     ?_IsRailSession@CServiceModule@@MEAA_NK@Z
 *     ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z
 *     ?CreateWatchDogThread@CPenProcess@@MEAAXXZ
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 *     ?Initialize@CPenSession@@UEAAHXZ
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z
 *     ?OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?RegisterServiceCtrlHandlerW@CServiceModule@@MEAAHXZ
 *     ?Relinquish@CPenProcess@@QEAAHXZ
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z
 *     ?Restart@CPenProcess@@UEAAHXZ
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ
 *     ?Start@CServiceModule@@QEAAHXZ
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ
 *     ?Stop@CPenProcess@@UEAAHXZ
 *     ?Stop@CServiceModule@@QEAAXXZ
 *     ?SystemInitialize@CPenSession@@UEAAHXZ
 *     ?UpdateVersionString@@YAXXZ
 *     LogTabSvcFallbackTelemetry
 * Callees:
 *     <none>
 */

bool __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  return !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24);
}
