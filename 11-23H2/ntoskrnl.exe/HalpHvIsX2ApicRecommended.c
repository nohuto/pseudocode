/*
 * XREFs of HalpHvIsX2ApicRecommended
 * Callers:
 *     HalpInterruptGetX2ApicPolicy
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 */

bool HalpHvIsX2ApicRecommended()
{
  if ( !HalpIsMicrosoftCompatibleHvLoaded() )
  {
    return 0;
  }
  _RAX = 1073741828LL;
  __asm { cpuid }
  return (_RAX & 0x80000) != 0;
}
