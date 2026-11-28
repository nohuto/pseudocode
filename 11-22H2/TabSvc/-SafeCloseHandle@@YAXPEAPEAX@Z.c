/*
 * XREFs of ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800036B0
 * Callers:
 *     ??1CPenSession@@QEAA@XZ @ 0x180003638 (--1CPenSession@@QEAA@XZ.c)
 *     ?CreateWatchDogThread@CPenProcess@@AEAAXXZ @ 0x1800040BC (-CreateWatchDogThread@CPenProcess@@AEAAXXZ.c)
 *     ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ @ 0x18000457C (-ShutdownWatchDogThread@CPenProcess@@AEAAXXZ.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006220 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009710 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x180016CBC (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180019620 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001AE88 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001B714 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18001C020 (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001C5B0 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x18001F844 (--1CPenProcess@@QEAA@XZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x1800203A0 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x1800205B4 (-Restart@CPenProcess@@QEAAHXZ.c)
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
