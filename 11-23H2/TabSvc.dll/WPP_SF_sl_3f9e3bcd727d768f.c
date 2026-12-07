/*
 * XREFs of WPP_SF_sl
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?SystemInitialize@CPenSession@@QEAAHXZ
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sl(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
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
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)a4, v5, (__int64)va, 4LL, 0LL);
}
