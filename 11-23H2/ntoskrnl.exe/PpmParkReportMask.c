/*
 * XREFs of PpmParkReportMask
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HvlParkedVirtualProcessors
 *     KeCpuSetReportParkedProcessors
 *     KeIsEqualAffinityEx
 *     KiCopyAffinityEx
 *     MmReportParkedProcessors
 */

char PpmParkReportMask()
{
  if ( PpmIsParkingEnabled
    && !(unsigned int)KeIsEqualAffinityEx(PpmPerfCoreParkingMask, &PpmPerfReportedCoreParkingMask) )
  {
    KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)&PpmPerfReportedCoreParkingMask, word_140C0D6F2, PpmPerfCoreParkingMask);
    if ( KeGetCurrentPrcb()->PowerState.Hypervisor >= ProcHypervisorPower )
    {
      HvlParkedVirtualProcessors();
    }
    if ( PpmParkMaskHandler )
    {
      PpmParkMaskHandler(PpmCheckTime, PpmPerfCoreParkingMask);
    }
    KeCpuSetReportParkedProcessors(PpmPerfCoreParkingMask);
    MmReportParkedProcessors();
  }
  return 1;
}
