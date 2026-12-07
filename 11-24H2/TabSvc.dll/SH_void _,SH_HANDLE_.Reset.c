/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 * Callers:
 *     ??1CPenProcess@@UEAA@XZ
 *     ??1CPenSession@@UEAA@XZ
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z
 *     ?CreateWatchDogThread@CPenProcess@@MEAAXXZ
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 *     ?LicenseCheck@@YAHXZ
 *     ?Relinquish@CPenProcess@@QEAAHXZ
 *     ?Restart@CPenProcess@@UEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ
 *     ?Start@CServiceModule@@QEAAHXZ
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?Stop@CServiceModule@@QEAAXXZ
 *     ?StopControllerWatcher@CServiceModule@@QEAAXXZ
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ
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
