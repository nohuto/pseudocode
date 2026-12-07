/*
 * XREFs of WPP_SF_s
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?_StopServiceAsync@CServiceModule@@AEAAHXZ
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?CreateWatchDogThread@CPenProcess@@AEAAXXZ
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 *     ?OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 *     ?Start@CServiceModule@@QEAAHXZ
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ
 *     ?StaticWatchDogThreadProc@CPenProcess@@CAKPEAX@Z
 *     ?Stop@CPenProcess@@QEAAHXZ
 *     ?Stop@CServiceModule@@QEAAXXZ
 *     ?UpdateVersionString@@YAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp-8h]

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)a4, v5, 0LL, v7, v8);
}
