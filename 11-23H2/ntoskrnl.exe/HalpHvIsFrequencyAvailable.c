/*
 * XREFs of HalpHvIsFrequencyAvailable
 * Callers:
 *     HalpHvGetApicFrequency
 *     HalpHvGetTscFrequency
 *     HalSocRequestApi
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpIsXboxNanovisorPresent
 */

bool HalpHvIsFrequencyAvailable()
{
  if ( !HalpIsMicrosoftCompatibleHvLoaded() )
  {
    return HalpIsXboxNanovisorPresent() != 0;
  }
  _RAX = 1073741827LL;
  __asm { cpuid }
  return (_RDX & 0x100) != 0;
}
