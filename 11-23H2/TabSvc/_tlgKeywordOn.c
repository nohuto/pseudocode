/*
 * XREFs of _tlgKeywordOn @ 0x180020A88
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180003290 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x180003380 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180003470 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ @ 0x180003700 (-ShutdownWatchDogThread@CPenProcess@@AEAAXXZ.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180003C00 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003EA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180004474 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004730 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?CreateWatchDogThread@CPenProcess@@AEAAXXZ @ 0x180004AAC (-CreateWatchDogThread@CPenProcess@@AEAAXXZ.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180004C5C (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005420 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005B20 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005DF0 (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006340 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180006D70 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009920 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x18000A250 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x18000ED40 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800116AC (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_IsRailSession@CServiceModule@@AEAA_NK@Z @ 0x180011C94 (-_IsRailSession@CServiceModule@@AEAA_NK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18001899C (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180019170 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x18001A438 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18001B5B4 (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x18001B6FC (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18001B858 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x18001C4EC (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001D424 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18001DBEC (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18001DD78 (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001DF98 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001E328 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18001EE78 (-UpdateVersionString@@YAXXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180021ACC (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x180021CE4 (-Restart@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
