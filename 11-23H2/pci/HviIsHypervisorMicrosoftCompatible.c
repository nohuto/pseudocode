/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x1C000B870
 * Callers:
 *     PciGetSystemWideHackFlags @ 0x1C0083018 (PciGetSystemWideHackFlags.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x1C000B8C0 (HviIsAnyHypervisorPresent.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  if ( (unsigned __int8)HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}
