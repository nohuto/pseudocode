/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x1C000B8C0
 * Callers:
 *     HviIsHypervisorMicrosoftCompatible @ 0x1C000B870 (HviIsHypervisorMicrosoftCompatible.c)
 *     HviGetHardwareFeatures @ 0x1C002FB3C (HviGetHardwareFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1LL;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}
