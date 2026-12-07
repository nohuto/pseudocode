/*
 * XREFs of HalpIsPartitionCpuManager
 * Callers:
 *     HalMcFinishMicrocode
 *     HalpCmcStartPolling
 *     HalpInterruptRegisterController
 *     HalpMcUpdateInitialize
 *     HalpMiscGetParameters
 *     HalpTimerInitializeHypervisorTimer
 *     HalSocRequestConfigurationData
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 */

char HalpIsPartitionCpuManager()
{
  char v0; // r10

  if ( HalpIsMicrosoftCompatibleHvLoaded() )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    if ( (__PAIR64__(_RBX, _RAX) & 0x100000000000LL) != 0 )
    {
      return 1;
    }
  }
  return v0;
}
