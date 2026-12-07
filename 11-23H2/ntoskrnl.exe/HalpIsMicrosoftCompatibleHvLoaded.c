/*
 * XREFs of HalpIsMicrosoftCompatibleHvLoaded
 * Callers:
 *     HalpArtAvailable
 *     HalpCmcStartPolling
 *     HalpHvIsFrequencyAvailable
 *     HalpHvIsX2ApicRecommended
 *     HalpHvWatchdogDiscover
 *     HalpInitializeProfiling
 *     HalpInterruptGetIrtInfo
 *     HalpIsHvIptSupported
 *     HalpIsHvUsedForReboot
 *     HalpIsPartitionCpuManager
 *     HalpLoadMicrocode
 *     HalpMiscGetParameters
 *     HalpWdatDiscover
 *     HalSocRequestApi
 *     HalSocRequestConfigurationData
 * Callees:
 *     __security_check_cookie
 *     HalpIsHvPresent
 */

bool HalpIsMicrosoftCompatibleHvLoaded()
{
  char v0; // bl

  v0 = 0;
  if ( HalpIsHvPresent() )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    return (_DWORD)_RAX == 824407624;
  }
  return v0;
}
