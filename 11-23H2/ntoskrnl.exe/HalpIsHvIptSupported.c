/*
 * XREFs of HalpIsHvIptSupported
 * Callers:
 *     HalpProcGetFeatureBits
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 */

char HalpIsHvIptSupported()
{
  char v0; // r10

  if ( HalpIsMicrosoftCompatibleHvLoaded() )
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX >= 0x4000000B )
    {
      _RAX = 1073741827LL;
      __asm { cpuid }
      if ( (_RDX & 0x8000000) != 0 )
      {
        return 1;
      }
    }
  }
  return v0;
}
