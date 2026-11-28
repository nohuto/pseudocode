/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180010890
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x1800032A0 (-LicenseCheck@@YAHXZ.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180014070 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x180016720 (-StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18001D724 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x180024EB0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180025798 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x1800261AC (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x1800267B0 (-StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180026C70 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?StopControllerWatcher@CServiceModule@@QEAAXXZ @ 0x180026DF4 (-StopControllerWatcher@CServiceModule@@QEAAXXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x180028220 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ??1CPenProcess@@UEAA@XZ @ 0x180031A8C (--1CPenProcess@@UEAA@XZ.c)
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ @ 0x180031F2C (-CleanupExitedProcess@CPenProcess@@AEAAXXZ.c)
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x180032130 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 *     ?CreateWatchDogThread@CPenProcess@@MEAAXXZ @ 0x180032490 (-CreateWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180033338 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@UEAAHXZ @ 0x180033610 (-Restart@CPenProcess@@UEAAHXZ.c)
 *     ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ @ 0x180033720 (-ShutdownWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     ??1CPenSession@@UEAA@XZ @ 0x180034344 (--1CPenSession@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,SH_HANDLE>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
