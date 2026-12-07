/*
 * XREFs of HalpIsHvUsedForReboot
 * Callers:
 *     HalpMiscGetParameters
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpIsXboxNanovisorPresent
 */

bool HalpIsHvUsedForReboot()
{
  if ( !HalpIsMicrosoftCompatibleHvLoaded() )
  {
    return HalpIsXboxNanovisorPresent() != 0;
  }
  _RAX = 1073741828LL;
  __asm { cpuid }
  return (_RAX & 0x10) != 0;
}
