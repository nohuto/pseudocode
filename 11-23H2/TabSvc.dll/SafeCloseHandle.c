/*
 * XREFs of ?SafeCloseHandle@@YAXPEAPEAX@Z
 * Callers:
 *     ??1CPenProcess@@QEAA@XZ
 *     ??1CPenSession@@QEAA@XZ
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 *     ?CreateWatchDogThread@CPenProcess@@AEAAXXZ
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 *     ?Relinquish@CPenProcess@@QEAAHXZ
 *     ?Restart@CPenProcess@@QEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ
 *     ?Start@CServiceModule@@QEAAHXZ
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     ?Stop@CServiceModule@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall SafeCloseHandle(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    CloseHandle(v2);
    *a1 = 0LL;
  }
}
