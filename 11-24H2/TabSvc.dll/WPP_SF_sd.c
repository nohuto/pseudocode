/*
 * XREFs of WPP_SF_sd
 * Callers:
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z
 *     ?_OpenSessionDirectory@@YAPEAXK@Z
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?AddUserAgentString@@YAJK@Z
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 *     ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z
 *     ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 *     ?Initialize@CPenSession@@UEAAHXZ
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 *     ?QuerySessionConnectState@CServiceModule@@MEAA?AW4_WTS_CONNECTSTATE_CLASS@@K@Z
 *     ?RegisterServiceCtrlHandlerW@CServiceModule@@MEAAHXZ
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 *     ?RemoveUserAgentString@@YAJK@Z
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ
 *     ?SystemInitialize@CPenSession@@UEAAHXZ
 *     ?UpdateVersionString@@YAXXZ
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+48h] [rbp-10h]
  __int64 v8; // [rsp+50h] [rbp-8h]
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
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
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)a4, v5, (__int64)va, 4LL, 0LL, v7, v8);
}
